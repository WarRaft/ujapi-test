#include "smoke.h"
#include "test.h"

#include <cstring>
#include <functional>
#include <memory>
#include <set>

static const CommonJ *J;
static Shared *shared;
static uint32_t function_code;
static std::multimap<string, const Decl *> makers; // by the type returned
static std::set<string> busy;                      // the types being made now
static std::vector<std::pair<const char *, Handle>> made; // to be removed: by which native

void smoke_begin(const CommonJ &j, Shared *to) {
    J = &j;
    shared = to;
    for (auto &d : j.natives) if (Decl::letter(d.returns)[0] == 'H') makers.insert({d.returns, &d});
}

static bool has(const string &s, const char *part) { // any case
    string a, b;
    for (char c : s) a += char(tolower(c));
    for (const char *p = part; *p; p++) b += char(tolower(*p));
    return a.find(b) != string::npos;
}

// What reaches the disk by a name: only names of ours, never "" or an edge
// (RemoveSaveDirectory("") is the whole folder of saves).
static bool names_files(const Decl &d) {
    if (has(d.name, "SaveDirectory") || has(d.name, "SaveGame") || has(d.name, "LoadGame") || has(d.name, "TextFile") || has(d.name, "PreloadGen") ||
        has(d.name, "ReplaySave") || has(d.name, "SaveReplay")) for (auto &p : d.params) if (p.type == "string") return true;
    return false;
}

static int integer(const Decl &d, const string &n) {
    if (n == "objectTypeId" || n == "skinId") {
        if (has(d.name, "Destructable")) return id("LTlt");
        if (has(d.name, "Doodad")) return id("APms");
        if (has(d.name, "Item")) return id("ratf");
    }
    if (has(n, "unitTypeId") || n == "unitid" || has(n, "objectTypeId") || n == "skinId" || n == "typeId" || n == "whichUnitType") return id("hfoo");
    if (has(n, "abil")) return id("AHhb");
    if (has(n, "buff")) return id("BHbd");
    if (has(n, "itemTypeId") || n == "itemId") return id("ratf");
    if (has(n, "doodadID")) return id("APms");
    if (n == "techid" || has(n, "upgrade") || has(n, "uprgade")) return id("Rhme");
    if (has(n, "projectileTypeId")) return id("+wbu");
    if (n == "effectID" || n == "whichEffect") return id("RAhr");
    if (n == "terrainType") return id("Ldrt");
    if (n == "handleTypeId" || n == "handleBaseTypeId") return id("+w3u");
    if (has(n, "order")) return 851986; // move
    if (has(n, "index") || has(n, "slot") || has(n, "context") || has(n, "materialId") || has(n, "textureId") || has(n, "startLoc") || has(n, "playerId") || n == "column" || n == "row") return 0;
    if (n == "red" || n == "green" || n == "blue" || n == "alpha") return 255;
    if (n == "duration" || has(n, "msecs") || n == "millisecs") return 100;
    return 1;
}

static const char *words(const Decl &d, const string &n) {
    if (has(n, "func") || n == "codeName") return "UjapiNothing";
    if (has(n, "texture") || has(n, "icon") || n == "texFile" || n == "imagePath") return "ReplaceableTextures\\CommandButtons\\BTNFootman.blp";
    if (has(n, "sound") && !has(n, "Label")) return "Sound\\Interface\\Error.wav";
    if (has(n, "music")) return "Sound\\Music\\mp3Music\\Human1.mp3";
    if (has(n, "model") || has(n, "DNCFile") || has(n, "pingPath")) return "units\\human\\Footman\\Footman.mdl";
    if (has(n, "TOC")) return "UI\\FrameDef\\FrameDef.toc";
    if (has(n, "font")) return "Fonts\\FRIZQT__.TTF";
    if (has(n, "anim")) return "stand";
    if (has(n, "attach") || has(n, "bone")) return "origin";
    if (has(n, "order")) return "move";
    if (n == "unitname" || n == "unitToBuild" || n == "unitName") return "footman";
    if (n == "whichObject") return "hfoo";
    if (n == "eaxSetting") return "DefaultEAXON";
    if (n == "frameType") return "BACKDROP";
    if (n == "templateName" || n == "inherits") return "";
    if (n == "file" && d.name.rfind("CreateImage", 0) == 0) return "ReplaceableTextures\\Splats\\SuggestedPlacementSplat.blp";
    return "ujapi-test";
}

static uint32_t handle(const string &type);

// A native called with normal arguments, to make one of something.
static uint32_t make(const Decl &d) {
    game::Native n = game::find(d.name.c_str());
    if (!n.function) throw game::Error{d.name + ": not registered"};
    std::vector<uint32_t> w;
    std::vector<std::pair<size_t, uint32_t>> texts; // which word, the string's id
    std::vector<std::unique_ptr<float>> reals;
    for (auto &p : d.params) {
        switch (Decl::letter(p.type)[0]) {
        case 'I': w.push_back(uint32_t(integer(d, p.name))); break;
        case 'B': w.push_back(1); break;
        case 'R': reals.push_back(std::make_unique<float>(1.0f)); w.push_back(uint32_t(uintptr_t(reals.back().get()))); break;
        case 'S': texts.push_back({w.size(), game::intern(words(d, p.name))}); w.push_back(0); break;
        case 'C': w.push_back(function_code); break;
        default: w.push_back(handle(p.type));
        }
    }
    snprintf(shared->making, sizeof shared->making, "making an argument by %s", d.name.c_str());
    for (auto [i, s] : texts) w[i] = game::object(s); // now: the table of strings moves as it grows
    shared->bottom = uint32_t(uintptr_t(__builtin_frame_address(0)));
    uint32_t r = game::raw(n.function, w.data(), int(w.size()));
    shared->making[0] = 0;
    return r;
}

static Handle keep(const char *remove, Handle h) { made.push_back({remove, h}); return h; }

// How the common ones are made; the rest by a constant, a child type, or
// whichever native gives one.
static const std::map<string, std::function<Handle()>> &recipes() {
    static const std::map<string, std::function<Handle()>> r = {
        {"player", [] { return player(0); }},
        {"unit", [] { return keep("RemoveUnit", call<Handle>("CreateUnit", player(0), id("Hpal"), 0.0, 0.0, 270.0)); }},
        {"widget", [] { return Handle{handle("unit")}; }},
        {"war3image", [] { return Handle{handle("unit")}; }},
        {"agent", [] { return Handle{handle("unit")}; }},
        {"handle", [] { return Handle{handle("unit")}; }},
        {"item", [] { return keep("RemoveItem", call<Handle>("CreateItem", id("ratf"), 64.0, 64.0)); }},
        {"destructable", [] { return keep("RemoveDestructable", call<Handle>("CreateDestructable", id("LTlt"), 256.0, 256.0, 0.0, 1.0, 0)); }},
        {"trigger", [] { return keep("DestroyTrigger", call<Handle>("CreateTrigger")); }},
        {"timer", [] { return keep("DestroyTimer", call<Handle>("CreateTimer")); }},
        {"group", [] { return keep("DestroyGroup", call<Handle>("CreateGroup")); }},
        {"force", [] { return keep("DestroyForce", call<Handle>("CreateForce")); }},
        {"location", [] { return keep("RemoveLocation", call<Handle>("Location", 0.0, 0.0)); }},
        {"rect", [] { return keep("RemoveRect", call<Handle>("Rect", -128.0, -128.0, 128.0, 128.0)); }},
        {"region", [] { return keep("RemoveRegion", call<Handle>("CreateRegion")); }},
        {"effect", [] { return keep("DestroyEffect", call<Handle>("AddSpecialEffect", "Abilities\\Spells\\Human\\HolyBolt\\HolyBoltSpecialArt.mdl", 0.0, 0.0)); }},
        {"boolexpr", [] { return Handle{handle("conditionfunc")}; }},
        {"event", [] { return call<Handle>("TriggerRegisterTimerEvent", Handle{handle("trigger")}, 1000.0, false); }},
        {"gamecache", [] { return call<Handle>("InitGameCache", "ujapi-test.w3v"); }},
        {"hashtable", [] { static Handle h = call<Handle>("InitHashtable"); return h; }},
        {"lightning", [] { return keep("DestroyLightning", call<Handle>("AddLightning", "CLPB", false, 0.0, 0.0, 128.0, 128.0)); }},
        {"texttag", [] { return keep("DestroyTextTag", call<Handle>("CreateTextTag")); }},
        {"weathereffect", [] { return keep("RemoveWeatherEffect", call<Handle>("AddWeatherEffect", Handle{handle("rect")}, id("RAhr"))); }},
        {"multiboard", [] { Handle m = keep("DestroyMultiboard", call<Handle>("CreateMultiboard")); call("MultiboardSetRowCount", m, 2); call("MultiboardSetColumnCount", m, 2); return m; }},
        {"multiboarditem", [] { return call<Handle>("MultiboardGetItem", Handle{handle("multiboard")}, 0, 0); }},
        {"button", [] { return call<Handle>("DialogAddButton", Handle{handle("dialog")}, "ujapi-test", 0); }},
        {"questitem", [] { return call<Handle>("QuestCreateItem", Handle{handle("quest")}); }},
        {"camerasetup", [] { return call<Handle>("CreateCameraSetup"); }},
        {"ability", [] { Handle u{handle("unit")}; call<bool>("UnitAddAbility", u, id("AHhb")); return call<Handle>("GetUnitAbility", u, id("AHhb")); }},
        {"framehandle", [] { return call<Handle>("CreateFrameByType", "BACKDROP", "ujapi-test", call<Handle>("GetOriginFrame", call<Handle>("ConvertOriginFrameType", 0), 0), "", 0); }},
        {"textfilehandle", [] { return keep("TextFileClose", call<Handle>("TextFileOpen", "ujapi-test.txt")); }},
    };
    return r;
}

static uint32_t handle(const string &type) {
    if (!busy.insert(type).second) throw game::Error{"no " + type + ": it needs itself"};
    struct Out { const string &t; ~Out() { busy.erase(t); } } out{type};
    uint32_t h = 0;
    auto r = recipes().find(type);
    if (r != recipes().end()) {
        snprintf(shared->making, sizeof shared->making, "making a %s", type.c_str());
        h = r->second().id;
        shared->making[0] = 0;
    }
    auto c = J->constant.find(type);
    if (!h && c != J->constant.end()) {
        game::Native n = game::find(c->second.first.c_str());
        uint32_t w = uint32_t(c->second.second);
        if (n.function) h = game::raw(n.function, &w, 1);
        if (!h) return h; // a constant may be 0: it's a value
    }
    static std::map<string, const Decl *> known; // which native gave one
    auto k = known.find(type);
    if (!h && k != known.end()) { if (!k->second) throw game::Error{"no " + type + " can be made"}; h = make(*k->second); }
    if (!h) for (int round = 0; round < 2 && !h; round++) {
        auto [from, to] = makers.equal_range(type);
        for (auto m = from; m != to && !h; ++m) {
            const string &n = m->second->name;
            bool maker = has(n, "Create") || has(n, "Add") || has(n, "Register") || n == "Condition" || n == "Filter";
            if (maker != (round == 0) || has(n, "Load") || has(n, "Blz") || has(n, "RunJass")) continue;
            try { h = make(*m->second); } catch (game::Error &) {}
            if (h) known[type] = m->second;
        }
    }
    if (!h) for (auto &[child, parent] : J->parent) if (parent == type && !h) try { h = handle(child); } catch (game::Error &) {}
    if (!h) { known[type] = nullptr; throw game::Error{"no " + type + " can be made"}; }
    return h;
}

string smoke_arguments;
void (*smoke_begun)();
static string written(uint32_t v) { // a rawcode as one
    string s;
    for (int i = 24; i >= 0; i -= 8) s += char(v >> i);
    for (char c : s) if (!isalnum(uint8_t(c)) && c != '+') return std::to_string(int32_t(v));
    return "'" + s + "'";
}

string smoke(int number, uint32_t code) {
    const Decl &d = J->natives[size_t(number / VARIANTS)];
    int variant = number % VARIANTS;
    function_code = code;
    busy.clear();
    shared->making[0] = 0;
    game::Native n = game::find(d.name.c_str());
    if (!n.function) throw game::Error{"missing"};
    if (variant != NORMAL && d.params.empty()) throw game::Error{"skip: no arguments"};
    if (variant != NORMAL && names_files(d)) throw game::Error{"skip: it names files"};
    // 1.26a's own bugs that make others look guilty (both seen without UjAPI):
    if (variant == EDGE && d.name.rfind("DefineStartLocation", 0) == 0) throw game::Error{d.name + "(-1) затирает игроков самой игры координатами"}; // written before the locations' table: players 10 and 11
    if (variant == NOTHING && d.name == "NewSoundEnvironment") throw game::Error{"NewSoundEnvironment(null) роняет саму игру, если окружение не меняли 5 секунд"};
    std::vector<uint32_t> w;
    std::vector<std::pair<size_t, uint32_t>> texts; // which word, the string's id
    std::vector<std::unique_ptr<float>> reals;
    static const string longest(3000, 'x');
    smoke_arguments.clear();
    for (auto &p : d.params) {
        string is;
        switch (Decl::letter(p.type)[0]) {
        case 'I': w.push_back(variant == NORMAL ? uint32_t(integer(d, p.name)) : variant == NOTHING ? 0 : uint32_t(-1)); is = written(w.back()); break;
        case 'B': w.push_back(variant != NOTHING); is = w.back() ? "true" : "false"; break;
        case 'R':
            reals.push_back(std::make_unique<float>(variant == NORMAL ? 1.0f : variant == NOTHING ? 0.0f : -1.0f));
            is = variant == NORMAL ? "1.0" : variant == NOTHING ? "0.0" : "-1.0";
            w.push_back(uint32_t(uintptr_t(reals.back().get())));
            break;
        case 'S':
            if (variant == NOTHING) { texts.push_back({w.size(), 0}); w.push_back(0); is = "null"; break; }
            texts.push_back({w.size(), game::intern(variant == NORMAL ? words(d, p.name) : longest.c_str())});
            is = variant == NORMAL ? string("\"") + words(d, p.name) + "\"" : "<3000 x>";
            w.push_back(0);
            break;
        case 'C': w.push_back(variant == NOTHING ? 0 : code); is = variant == NOTHING ? "null" : "function UjapiNothing"; break;
        default: w.push_back(variant == NOTHING ? 0 : handle(p.type)); is = w.back() ? "<" + p.type + ">" : "null";
        }
        smoke_arguments += (smoke_arguments.empty() ? "" : ", ") + is;
    }
    if (smoke_begun) smoke_begun();
    snprintf(shared->making, sizeof shared->making, "%s", "-"); // the native itself now
    for (auto [i, s] : texts) w[i] = game::object(s); // now: the table of strings moves as it grows
    shared->bottom = uint32_t(uintptr_t(__builtin_frame_address(0)));
    uint32_t r = game::raw(n.function, w.data(), int(w.size()));
    shared->making[0] = 0;
    if (*game::spoiled) return string("spoils ") + game::spoiled;
    char out[64];
    float real;
    switch (Decl::letter(d.returns)[0]) {
    case 'V': return "";
    case 'B': return r ? "true" : "false"; // any number but 0: the game's own natives give such too
    case 'R': memcpy(&real, &r, 4); snprintf(out, sizeof out, "%g", real); return out;
    case 'I': return std::to_string(int32_t(r));
    case 'S': return "\"" + game::text(r).substr(0, 200) + "\"";
    default: return r ? "a handle" : "null";
    }
}

void smoke_after() {
    auto all = std::move(made);
    made.clear();
    for (auto i = all.rbegin(); i != all.rend(); ++i) if (i->second) {
        snprintf(shared->making, sizeof shared->making, "%s after it", i->first);
        call(i->first, i->second);
    }
    shared->making[0] = 0;
}
