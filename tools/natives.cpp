// The natives' posts on warraft.org, kept as natives/<Name>.md (a post's
// whole source, as the site has it).
//
//   pull    takes what's new on the site; a file edited here is left alone,
//           and said to be in conflict if its post has changed there too
//   status  files edited here (to be sent), posts changed on the site
//   check   the release's common.j against the posts: natives with no post,
//           declarations that differ
//   origin  natives/origin.tsv: where each native is from, by the game's own
//           common.j (original/, 1.26a's War3Patch.mpq) and the posts' [!PATCH] lines, and what disagrees
//
// natives/site.tsv: name, post, rev, and the hash of the text as pulled: an
// edited file is one whose hash is another.
#include <curl/curl.h>

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <map>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

namespace fs = std::filesystem;
using std::string;

static const char *SITE = "https://warraft.org/api/declarations/lookup";
static const size_t BATCH = 500; // the site's limit a request
static const fs::path DIR = "natives", INDEX = DIR / "site.tsv";

struct Post { string post, declaration, text; long rev = 0; };
struct Row { string post; long rev = 0; string hash; };

static string read(const fs::path &p) {
    std::ifstream f(p, std::ios::binary);
    if (!f) throw std::runtime_error("cannot read " + p.string());
    std::stringstream s;
    s << f.rdbuf();
    return s.str();
}

static void write(const fs::path &p, const string &text) {
    std::ofstream f(p, std::ios::binary);
    f << text;
    f.close();
    if (!f) throw std::runtime_error("cannot write " + p.string());
}

static string hash(const string &s) { // FNV-1a
    uint64_t h = 14695981039346656037ull;
    for (unsigned char c : s) h = (h ^ c) * 1099511628211ull;
    char out[17];
    snprintf(out, sizeof out, "%016llx", (unsigned long long)h);
    return out;
}

static string squeeze(const string &s) { // spaces and tabs in a run: one space
    std::istringstream in(s);
    string word, out;
    while (in >> word) out += (out.empty() ? "" : " ") + word;
    return out;
}

// The JSON the site answers with: an array of flat objects.
struct Json {
    const string &s;
    size_t i = 0;
    [[noreturn]] void bad() { throw std::runtime_error("the site's answer isn't understood: " + s.substr(i, 200)); }
    char peek() {
        while (i < s.size() && isspace((unsigned char)s[i])) i++;
        if (i >= s.size()) bad();
        return s[i];
    }
    void take(char c) { if (peek() != c) bad(); i++; }
    unsigned hex() {
        if (i + 4 > s.size()) bad();
        unsigned v = std::stoul(s.substr(i, 4), nullptr, 16);
        i += 4;
        return v;
    }
    string str() {
        take('"');
        string out;
        for (;;) {
            if (i >= s.size()) bad();
            char c = s[i++];
            if (c == '"') return out;
            if (c != '\\') { out += c; continue; }
            if (i >= s.size()) bad();
            switch (c = s[i++]) {
            case 'n': out += '\n'; break;
            case 't': out += '\t'; break;
            case 'r': out += '\r'; break;
            case 'b': out += '\b'; break;
            case 'f': out += '\f'; break;
            case 'u': {
                uint32_t u = hex();
                if (u >= 0xD800 && u < 0xDC00 && s.compare(i, 2, "\\u") == 0) {
                    i += 2;
                    u = 0x10000 + ((u - 0xD800) << 10) + (hex() - 0xDC00);
                }
                if (u < 0x80) out += char(u);
                else if (u < 0x800) { out += char(0xC0 | u >> 6); out += char(0x80 | (u & 63)); }
                else if (u < 0x10000) { out += char(0xE0 | u >> 12); out += char(0x80 | (u >> 6 & 63)); out += char(0x80 | (u & 63)); }
                else { out += char(0xF0 | u >> 18); out += char(0x80 | (u >> 12 & 63)); out += char(0x80 | (u >> 6 & 63)); out += char(0x80 | (u & 63)); }
                break;
            }
            default: out += c;
            }
        }
    }
    string value() { // a string, or a number or word as written
        if (peek() == '"') return str();
        size_t from = i;
        while (i < s.size() && !strchr(",}] \n", s[i])) i++;
        if (i == from) bad();
        return s.substr(from, i - from);
    }
    std::map<string, Post> posts() {
        std::map<string, Post> all;
        take('[');
        if (peek() == ']') return all;
        for (;;) {
            take('{');
            std::map<string, string> o;
            for (;;) {
                string k = str();
                take(':');
                o[k] = value();
                if (peek() == '}') { i++; break; }
                take(',');
            }
            if (o["name"].empty() || o["post"].empty() || o["rev"].empty()) bad();
            all[o["name"]] = {o["post"], o["declaration"], o["text"], std::stol(o["rev"])};
            if (peek() == ']') return all;
            take(',');
        }
    }
};

static size_t got(char *p, size_t, size_t n, void *to) { static_cast<string *>(to)->append(p, n); return n; }

static std::map<string, Post> site(const std::vector<string> &names, bool text) {
    std::map<string, Post> all;
    CURL *c = curl_easy_init();
    curl_slist *head = curl_slist_append(nullptr, "Content-Type: application/json");
    for (size_t at = 0; at < names.size(); at += BATCH) {
        string body = "{\"names\":[", answer;
        for (size_t i = at; i < std::min(at + BATCH, names.size()); i++) body += (i > at ? ",\"" : "\"") + names[i] + "\"";
        body += text ? "],\"text\":true}" : "]}";
        curl_easy_setopt(c, CURLOPT_URL, SITE);
        curl_easy_setopt(c, CURLOPT_HTTPHEADER, head);
        curl_easy_setopt(c, CURLOPT_POSTFIELDS, body.c_str());
        curl_easy_setopt(c, CURLOPT_WRITEFUNCTION, got);
        curl_easy_setopt(c, CURLOPT_WRITEDATA, &answer);
        curl_easy_setopt(c, CURLOPT_ACCEPT_ENCODING, "");
        curl_easy_setopt(c, CURLOPT_TIMEOUT, 60L);
        CURLcode r = curl_easy_perform(c);
        long code = 0;
        curl_easy_getinfo(c, CURLINFO_RESPONSE_CODE, &code);
        if (r != CURLE_OK) throw std::runtime_error(string("the site: ") + curl_easy_strerror(r));
        if (code != 200) throw std::runtime_error("the site answered " + std::to_string(code) + ": " + answer.substr(0, 200));
        for (auto &p : Json{answer}.posts()) all.insert(p);
    }
    curl_slist_free_all(head);
    curl_easy_cleanup(c);
    return all;
}

static std::map<string, string> declared(const fs::path &path) { // name -> declaration
    std::istringstream f(read(path));
    std::map<string, string> all;
    string line;
    while (std::getline(f, line)) {
        line = squeeze(line.substr(0, line.find("//")));
        size_t at = line.starts_with("native ") ? 7 : line.starts_with("constant native ") ? 16 : 0;
        if (at) all[line.substr(at, line.find(' ', at) - at)] = line;
    }
    if (all.empty()) throw std::runtime_error("no natives in common.j");
    return all;
}

static std::map<string, string> natives() { // the release's
    return declared("release/" + squeeze(read("release/current")) + "/mpq/Scripts/common.j");
}

static std::map<string, Row> index() {
    std::map<string, Row> all;
    std::ifstream f(INDEX);
    string line;
    while (std::getline(f, line)) {
        std::istringstream s(line);
        string name;
        Row r;
        if (s >> name >> r.post >> r.rev >> r.hash) all[name] = r;
    }
    return all;
}

static fs::path file(const string &name) { return DIR / (name + ".md"); }
static bool edited(const string &name, const Row &r) { return fs::exists(file(name)) && hash(read(file(name))) != r.hash; }

static std::vector<string> names() {
    std::vector<string> all;
    for (auto &[name, _] : natives()) all.push_back(name);
    return all;
}

static int pull() {
    auto rows = index();
    int fresh = 0, same = 0, kept = 0, conflicts = 0;
    for (auto &[name, p] : site(names(), true)) {
        auto had = rows.find(name);
        bool here = fs::exists(file(name));
        // A file never pulled (its post just made from it, say) counts as edited unless it's the site's.
        if (here && (had == rows.end() ? read(file(name)) != p.text : edited(name, had->second)) && read(file(name)) != p.text) {
            if (had == rows.end() || had->second.rev != p.rev) { conflicts++; printf("conflict  %s\n", name.c_str()); }
            else kept++;
            continue;
        }
        if (here && had != rows.end() && had->second.rev == p.rev && had->second.hash == hash(p.text)) { same++; continue; }
        write(file(name), p.text);
        rows[name] = {p.post, p.rev, hash(p.text)};
        fresh++;
    }
    string out;
    for (auto &[name, r] : rows) out += name + "\t" + r.post + "\t" + std::to_string(r.rev) + "\t" + r.hash + "\n";
    write(INDEX, out);
    printf("%d written, %d the same, %d edited here, %d in conflict\n", fresh, same, kept, conflicts);
    return conflicts ? 1 : 0;
}

static int status() {
    auto rows = index();
    auto posts = site(names(), false);
    int n = 0;
    for (auto &e : fs::directory_iterator(DIR)) {
        if (e.path().extension() != ".md") continue;
        string name = e.path().stem().string();
        auto r = rows.find(name);
        if (r == rows.end()) { n++; printf("new       %s%s\n", name.c_str(), posts.contains(name) ? " (the site has a post)" : ""); continue; }
        auto p = posts.find(name);
        bool mine = edited(name, r->second), theirs = p != posts.end() && p->second.rev != r->second.rev;
        if (mine || theirs) { n++; printf("%s  %s  %s rev %ld\n", mine && theirs ? "conflict" : mine ? "edited  " : "outdated", name.c_str(), r->second.post.c_str(), r->second.rev); }
    }
    if (!n) puts("nothing changed");
    return 0;
}

static int check() {
    auto all = natives();
    auto posts = site(names(), false);
    int none = 0, differ = 0;
    for (auto &[name, line] : all) {
        auto p = posts.find(name);
        if (p == posts.end()) { none++; printf("no post   %s\n", line.c_str()); }
        else if (squeeze(p->second.declaration) != line) { differ++; printf("differs   %s\n          %s\n", line.c_str(), p->second.declaration.c_str()); }
    }
    printf("%zu natives, %d with no post, %d declared otherwise\n", all.size(), none, differ);
    return none || differ ? 1 : 0;
}

static string shape(string line) { // a declaration without its arguments' names
    for (size_t i = 0; (i = line.find(',', i)) != string::npos; i += 3) line.replace(i, 1, " , ");
    std::istringstream in(line);
    string w, out;
    bool arguments = false;
    while (in >> w) {
        if (w == "constant") continue;
        if (w == "returns") arguments = false;
        out += w + " ";
        if (arguments && w != "nothing" && w != ",") in >> w;
        if (w == "takes") arguments = true;
    }
    return out;
}

// 1.26a:    in the game's own common.j
// Blizzard: not there, but in a later version of the game's (its post says)
// UjAPI:    UjAPI's own
static int origin() {
    auto original = declared("original/common.j");
    string out = "name\torigin\tBlizzard since\tUjAPI since\tchanged from 1.26a's\n";
    std::map<string, int> count;
    int wrong = 0, untold = 0;
    for (auto &[name, line] : natives()) {
        string text = fs::exists(file(name)) ? read(file(name)) : "", tags, blizzard, ujapi;
        std::istringstream f(text);
        for (string l; std::getline(f, l);) {
            if (l.starts_with("<tags>")) tags = l;
            for (auto [mark, to] : {std::pair{"> [!PATCH] Blizzard ", &blizzard}, {"> [!PATCH] UjAPI ", &ujapi}})
                if (l.starts_with(mark) && to->empty()) *to = l.substr(strlen(mark), l.find(' ', strlen(mark)) - strlen(mark));
        }
        auto o = original.find(name);
        string is = o != original.end() ? "1.26a" : !blizzard.empty() ? "Blizzard" : "UjAPI";
        count[is]++;
        string changed = o != original.end() && shape(o->second) != shape(line) ? o->second : "";
        if (!changed.empty()) printf("changed   %s\n          1.26a: %s\n", line.c_str(), changed.c_str());
        if (!text.empty()) {
            bool tagged = tags.find("UjAPI") != string::npos;
            const char *no = is == "1.26a" && tagged ? "is 1.26a's, tagged UjAPI" : is == "UjAPI" && !tagged ? "is UjAPI's own, not tagged so" : is == "1.26a" && blizzard.empty() ? "is 1.26a's, its post names no Blizzard version" : nullptr;
            if (is == "Blizzard" && !tagged) untold++; // the post doesn't say UjAPI has it too
            if (no) { wrong++; printf("the site  %s %s\n", name.c_str(), no); }
        }
        out += name + "\t" + is + "\t" + blizzard + "\t" + ujapi + "\t" + changed + "\n";
    }
    int gone = 0;
    auto all = natives();
    for (auto &[name, line] : original) if (!all.contains(name)) { gone++; printf("gone      %s\n", line.c_str()); }
    write(DIR / "origin.tsv", out);
    printf("1.26a %d, Blizzard later %d, UjAPI %d; of 1.26a's %zu gone %d; %d marked wrong on the site, %d of later versions not said to be in UjAPI\n", count["1.26a"], count["Blizzard"], count["UjAPI"], original.size(), gone, wrong, untold);
    return 0;
}

int main(int n, char **a) {
    try {
        string what = n == 2 ? a[1] : "";
        if (what == "pull") return pull();
        if (what == "status") return status();
        if (what == "check") return check();
        if (what == "origin") return origin();
        fputs("natives.sh pull|status|check|origin\n", stderr);
    } catch (std::exception &e) { fprintf(stderr, "natives: %s\n", e.what()); }
    return 2;
}
