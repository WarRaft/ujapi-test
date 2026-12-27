// report/REPORT.md made of report/results.tsv (tests.dll's and the
// launcher's lines), natives/origin.tsv and build/check.txt (what
// natives.sh check says): report <tag>.
#include <algorithm>
#include <ctime>
#include <iostream>
#include <set>

#include "../src/host/natives.h"

using std::string;
using std::vector;

static vector<string> split(const string &l, char by = '\t') {
    vector<string> out;
    size_t at = 0;
    for (size_t t; (t = l.find(by, at)) != string::npos; at = t + 1) out.push_back(l.substr(at, t - at));
    out.push_back(l.substr(at));
    return out;
}
static string cell(string s, size_t most = 300) { // in a table
    string out;
    if (s.size() > most) s = s.substr(0, most) + "…";
    for (char c : s) out += c == '|' ? "\\|" : string(1, c);
    return out;
}
static string code(const string &s) { return s.empty() ? "" : "`" + cell(s) + "`"; }

struct Call { string how, what, arguments; int crashes = 0; };
struct Fault { bool caught; string where, touched, dump, stack; };

int main(int n, char **a) {
    if (n != 2) return 2;
    string tag = a[1];
    string j = "release/" + tag + "/mpq/Scripts/common.j";
    CommonJ common(std::wstring(j.begin(), j.end()));
    std::map<string, string> origin;
    {
        std::ifstream f("natives/origin.tsv");
        for (string l; std::getline(f, l);) { auto w = split(l); if (w.size() > 1) origin[w[0]] = w[1]; }
    }
    std::map<int, Call> calls;
    std::map<int, vector<Fault>> faults;
    std::map<int, string> again, plain, exits;
    std::map<int, bool> alone;
    std::map<std::pair<int, bool>, string> itself; // 1.26a's: alone, with UjAPI or without
    std::map<int, Fault> hangs;
    std::set<string> proven; // places a crash was seen at in a game of its own
    vector<vector<string>> culprits, tests, signatures, runs;
    string end = "оборван", made = "0", planned = "?";
    bool first = true; // the first round's calls; later ones only confirm
    std::ifstream f("report/results.tsv");
    for (string l; std::getline(f, l);) {
        if (!l.empty() && l.back() == '\r') l.pop_back();
        auto w = split(l);
        w.resize(std::max<size_t>(w.size(), 7));
        if (w[0] == "native") { if (w[2] != "ok") signatures.push_back(w); }
        else if (w[0] == "test" && w[2] != "begin") tests.push_back(w);
        else if (w[0] == "call" && first) {
            Call &c = calls[std::stoi(w[1])];
            if (w[2] == "begin") { c.arguments = w[4]; continue; }
            // Never called: what was to be given it couldn't be made.
            size_t in = w[3].find(" in making");
            if (w[2] == "crash" && in != string::npos) w[2] = "skip", w[3] = "аргумент не создать: " + w[3].substr(in + 4) + " падает";
            if (c.how != "crash") c = {w[2], w[3], w[4].empty() ? c.arguments : w[4]};
        } else if (w[0] == "with" || w[0] == "without") itself[{std::stoi(w[1]), w[0] == "with"}] = w[2];
        else if (w[0] == "hang") hangs[std::stoi(w[1])] = {true, w[3].substr(12), "", w[5], w[6]};
        else if (w[0] == "fault") faults[std::stoi(w[1])].push_back({w[2] == "1", w[3], w[4], w[5], w[6]});
        else if (w[0] == "culprit") culprits.push_back(w);
        else if (w[0] == "again") again[std::stoi(w[1])] = w[2];
        else if (w[0] == "plain") plain[std::stoi(w[1])] = w[2];
        else if (w[0] == "alone") alone[std::stoi(w[1])] = w[2] == "yes";
        else if (w[0] == "exit") exits[std::stoi(w[1])] = w[2];
        else if (w[0] == "run") { runs.push_back(w); if (w[1].rfind("again", 0) == 0 || w[1].rfind("looking", 0) == 0 || w[1].rfind("alone", 0) == 0) first = false; }
        else if (w[0] == "end") { end = w[1] == "complete" ? "" : w[1]; made = w[2]; planned = w[3]; }
    }
    auto decl = [&](int c) -> const Decl & { return common.natives[size_t(c / VARIANTS)]; };
    auto title = [&](int c) {
        return "`" + decl(c).name + "(" + cell(calls.count(c) ? calls[c].arguments : "", 160) + ")`";
    };
    static const char *const kind[] = {"обычные", "пустые (null, 0)", "крайние (-1, длинная строка)"};
    std::ofstream o("report/REPORT.md");
    char when[64];
    time_t t = time(nullptr);
    strftime(when, sizeof when, "%Y-%m-%d %H:%M", localtime(&t));
    if (!end.empty()) o << "> **ПРОГОН НЕ ЗАВЕРШЁН** (" << end << "): сделано вызовов " << made << " из " << planned << ". Отсутствие находки ниже ничего не значит для невызванных.\n\n";
    o << "# UjAPI " << tag << ": проверка common.j\n\n" << when << ", Warcraft III 1.26a, Windows 11 (Parallels). Игра запускается под отладчиком.\n\n";

    // Crashes, each native's variants together, by who is to blame.
    struct Crash { int call; string why; };
    vector<Crash> broke, own, blizzard, unsure;
    for (auto &[c, yes] : alone) if (yes) proven.insert(calls[c].what);
    for (auto &[c, x] : calls) if (x.how == "crash") {
        string from = origin[decl(c).name];
        if (!proven.count(x.what) || (alone.count(c) && !alone[c])) unsure.push_back({c, x.what});
        else if (from == "1.26a") (plain.count(c) && plain[c] == "crash" ? blizzard : itself[{c, true}] == "crash" && itself[{c, false}] == "ok" ? broke : unsure).push_back({c, x.what});
        else own.push_back({c, x.what});
    }
    size_t normal = 0, failed = 0;
    for (auto *l : {&broke, &own}) for (auto &c : *l) normal += c.call % VARIANTS == NORMAL;
    for (auto &w : tests) failed += w[2] != "pass";
    std::map<string, int> total, reached;
    std::map<string, int> skipped;
    vector<int> booleans;
    std::set<string> called;
    for (auto &[c, x] : calls) {
        if (x.how != "skip") called.insert(decl(c).name);
        else if (!x.how.empty() && x.what.rfind("skip:", 0) != 0 && x.what != "missing") skipped[x.what]++;
        if ((x.what.rfind("a boolean of", 0) == 0 && origin[decl(c).name] != "1.26a") || x.what.rfind("spoils ", 0) == 0) booleans.push_back(c);
    }
    for (auto &d : common.natives) { total[origin[d.name]]++; reached[origin[d.name]] += called.count(d.name); }

    o << "## Итог\n\n| | |\n|---|---|\n";
    o << "| Нативов в common.j | " << common.natives.size() << " |\n";
    for (string k : {"1.26a", "Blizzard", "UjAPI"}) o << "| … " << (k == "1.26a" ? "оригинальные (есть в 1.26a)" : k == "Blizzard" ? "из поздних патчей Blizzard, добавлены UjAPI" : "собственные UjAPI") << " | " << total[k] << ", вызвано " << reached[k] << " |\n";
    o << "| Не зарегистрированы или с другой сигнатурой | " << signatures.size() << " |\n";
    o << "| Вызовов сделано | " << made << " из " << planned << " |\n";
    o << "| **Оригинальные, что падают только с UjAPI** | " << broke.size() << " |\n";
    o << "| **Падения нативов UjAPI** | " << own.size() << " |\n";
    o << "| … из этих двух строк с обычными аргументами | " << normal << " |\n";
    o << "| Падают и без UjAPI (сама игра) | " << blizzard.size() << " |\n";
    o << "| Не подтверждённые падения | " << unsure.size() << " |\n";
    size_t stopping = 0;
    for (auto &w : culprits) { auto ids = split(w[1], ','); stopping += ids.size() == 1 && w[3] != "lost" && origin[decl(std::stoi(ids[0])).name] != "1.26a"; }
    o << "| Вызовы нативов UjAPI, которые вешают игру или роняют её целиком | " << stopping << " |\n";
    o << "| Тесты поведения | " << tests.size() << ", не прошли " << failed << " |\n\n";

    auto table = [&](const char *head, const char *about, vector<Crash> &l) {
        if (l.empty()) return;
        std::stable_sort(l.begin(), l.end(), [](auto &x, auto &y) { return x.call % VARIANTS < y.call % VARIANTS; });
        o << "## " << head << "\n\n" << about << "\n\n";
        vector<std::pair<string, vector<Crash>>> places;
        for (auto &c : l) {
            auto p = std::find_if(places.begin(), places.end(), [&](auto &x) { return x.first == c.why; });
            if (p == places.end()) places.push_back({c.why, {c}}); else p->second.push_back(c);
        }
        int number = 0;
        for (auto &[where, group] : places) {
            const Fault *f = nullptr;
            string dump;
            for (auto &c : group) for (auto &x : faults[c.call]) if (where.rfind(x.where, 0) == 0) { if (!f) f = &x; }
            for (auto &[k, all] : faults) for (auto &x : all) if (where.rfind(x.where, 0) == 0 && x.dump != "-") dump = x.dump;
            o << "### " << ++number << ". `" << where << "`\n\n";
            if (f && !f->touched.empty()) o << "- Обращение к памяти: `" << f->touched << "`\n";
            if (f && !f->stack.empty()) o << "- Адреса возврата в стеке: `" << f->stack << "`\n";
            if (!dump.empty()) o << "- Дамп: [" << dump << "](dumps/" << dump << ")\n";
            for (int v = 0; v < VARIANTS; v++) {
                int k = 0;
                for (auto &c : group) if (c.call % VARIANTS == v) o << (k++ ? "" : string("- Аргументы ") + kind[v] + ":\n") << "  - " << title(c.call) << " (" << origin[decl(c.call).name] << (alone.count(c.call) ? alone[c.call] ? ", повторено в чистой игре" : ", в чистой игре не падает" : "") << ")\n";
            }
            o << "\n";
        }
        o << "\n";
    };
    table("Оригинальные нативы, которые ломает UjAPI", "Есть в 1.26a, без UjAPI с теми же аргументами не падают.", broke);
    table("Падения нативов UjAPI", "В 1.26a их нет. Сгруппированы по месту падения; каждое место повторено в чистой игре, где до вызова ничего не было.", own);
    // What stops the game: what's meant to, what does so without UjAPI too, the rest.
    static const std::set<string> meant = {"EndGame", "RestartGame", "ReloadGame", "LoadGame", "PauseGame", "ForceCampaignSelectScreen", "ConsolePause", "DialogDisplay", "DisplayLoadDialog", "SetOperationLimit", "RemovePlayer", "ChangeLevel"};
    auto stops = [&](const char *head, const char *about, const vector<vector<string>> &l) {
        if (l.empty()) return;
        o << "## " << head << "\n\n" << about << "\n\n| Вызов | Откуда | Что было | Где | Как установлено |\n|---|---|---|---|---|\n";
        for (auto &w : l) {
            string names, from, at;
            auto ids = split(w[1], ',');
            int c = std::stoi(ids[0]);
            for (size_t i = 0; i < ids.size() && i < 40; i++) names += (i ? ", " : "") + title(std::stoi(ids[i]));
            if (ids.size() == 1) from = origin[decl(c).name];
            const string &h = w[2], &s = w[3];
            const Fault *f = hangs.count(c) ? &hangs[c] : nullptr;
            if (ids.size() == 1 && !f) for (auto &x : faults[c]) if (!f && (h == "crash" || h == "exit")) f = &x;
            if (f) at = code(f->where) + (f->dump.empty() || f->dump == "-" ? "" : " [" + f->dump + "](dumps/" + f->dump + ")");
            string what = h == "crash" ? s == "inside" ? "падение" : "падение после вызова" : h == "hang" ? "зависание" : h == "exit" ? "процесс завершился" : "карта перестала идти";
            if (h == "exit" && exits.count(c)) what += exits[c] == "3765269347" ? ": исключение C++ никто не поймал" : exits[c] == "3221226505" ? ": c0000409, переполнен буфер на стеке или abort" : " с кодом " + exits[c];
            o << "| " << names << " | " << from << " | " << what << " | " << at << " | " << (s == "inside" ? "не вернулся из самого вызова" : s == "sure" ? "вызван один в новой игре" : s == "together" ? "только вместе" : "по отдельности не повторилось") << " |\n";
        }
        o << "\n";
    };
    vector<vector<string>> ours, theirs, right, vague;
    for (auto &w : culprits) {
        auto ids = split(w[1], ',');
        int c = std::stoi(ids[0]);
        if (ids.size() > 1 || w[3] == "lost") vague.push_back(w);
        else if (meant.count(decl(c).name)) right.push_back(w);
        else if (origin[decl(c).name] == "1.26a" && itself[{c, false}] != "ok") theirs.push_back(w);
        else ours.push_back(w);
    }
    stops("Нативы UjAPI, которые вешают игру или роняют её целиком", "Поймать такое изнутри игры нельзя: каждый раз запускалась новая.", ours);
    if (failed || !booleans.empty() || !signatures.empty()) {
        o << "## Неверное поведение\n\n| Натив | Откуда | Что не так |\n|---|---|---|\n";
        for (auto &w : tests) if (w[2] != "pass") o << "| `" << w[1] << "` | " << origin[w[1]] << " | " << cell(w[3]) << " |\n";
        for (auto &w : signatures) o << "| `" << w[1] << "` | " << origin[w[1]] << " | " << (w[2] == "missing" ? "не зарегистрирован" : "в игре " + code(w[2]) + ", в common.j " + code(w[3])) << " |\n";
        for (int c : booleans) o << "| " << title(c) << " | " << origin[decl(c).name] << (calls[c].what[0] == 's' ? " | не восстанавливает регистр " + calls[c].what.substr(7) : " | boolean не 0 и не 1: " + calls[c].what.substr(13)) << " |\n";
        o << "\n";
    }
    table("Не подтверждённые падения", "В чистой игре не повторились или до проверки не дошло: возможно, виноваты вызовы до них.", unsure);
    table("Падает и сама игра", "Без UjAPI с теми же аргументами так же. Часть таких вызовов может быть просто недопустимой.", blizzard);

    stops("Останавливает и сама игра", "Без UjAPI так же.", theirs);
    stops("Виновник не найден", "После этих вызовов игра упала или остановилась, но одного виновного среди них нет.", vague);
    stops("Останавливают игру, и это правильно", "", right);

    o << "## Расхождения с сайтом\n\n";
    std::ifstream check("build/check.txt");
    int names = 0;
    auto shape = [](const string &l) { std::istringstream in(l); string w, s; CommonJ x(L""); Decl d; size_t t = l.find(" takes "), r = l.rfind(" returns "); if (t == string::npos || r == string::npos) return l; for (auto &p : split(l.substr(t + 7, r - t - 7), ',')) { std::istringstream q(p); q >> w; s += w + ","; } return s + l.substr(r); };
    for (string l; std::getline(check, l);) {
        if (l.rfind("no post", 0) == 0) o << "- Нет поста: `" << l.substr(10) << "`\n";
        if (l.rfind("differs", 0) == 0) {
            string site;
            std::getline(check, site);
            string here = l.substr(10), there = site.substr(10);
            if (shape(here) == shape(there)) names++;
            else o << "- В common.j `" << here << "`, на сайте `" << there << "`\n";
        }
    }
    o << "- Отличаются только именами аргументов или словом `constant`: " << names << "\n\n";

    o << "## Что не проверено\n\n";
    o << "- Вызов без падения не значит верного поведения: оно проверено только у " << tests.size() << " нативов, у которых есть `TEST`.\n";
    o << "- Картинка, звук и сеть (рассинхрон) не проверяются.\n";
    vector<string> never;
    for (auto &d : common.natives) if (!called.count(d.name)) never.push_back(d.name);
    o << "- Не вызваны ни разу: " << never.size() << (never.empty() ? "" : ": ");
    for (size_t i = 0; i < never.size(); i++) o << (i ? ", " : "") << "`" << never[i] << "`";
    o << "\n";
    for (auto &[why, k] : skipped) o << "- Вызовов не сделано " << k << ": " << why << "\n";
    o << "\n## Как повторить\n\n`./tests.sh <натив>` вызывает один натив со всеми наборами аргументов. Все ответы: [results.tsv](results.tsv), номер вызова = номер натива в common.j × 3 + набор (0 обычные, 1 пустые, 2 крайние). Игр запущено: " << runs.size() << ".\n";
    std::cout << "report/REPORT.md: " << broke.size() << " broken by UjAPI, " << own.size() << " crashes of UjAPI's, " << blizzard.size() << " of the game's, " << culprits.size() << " that stop it, " << failed << " tests failed" << (end.empty() ? "" : "; NOT FINISHED") << "\n";
}
