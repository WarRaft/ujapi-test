// common.j read: its natives, the types' parents, a constant of each type
// made by a Convert... native. Used by the launcher and tests.dll alike: a
// call's number is native * VARIANTS + variant.
#pragma once
#include <filesystem>
#include <fstream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

struct Param { std::string type, name; };
struct Decl {
    std::string name, returns;
    std::vector<Param> params;
    std::string signature() const { // as the game writes it: (Hunit;IR)V
        std::string s = "(";
        for (auto &p : params) s += letter(p.type);
        return s + ")" + letter(returns);
    }
    static std::string letter(const std::string &t) {
        if (t == "integer") return "I";
        if (t == "real") return "R";
        if (t == "boolean") return "B";
        if (t == "string") return "S";
        if (t == "code") return "C";
        if (t == "nothing") return "V";
        return "H" + t + ";";
    }
};
enum { NORMAL, NOTHING, EDGE, VARIANTS };
inline const char *variant_name(int v) { return v == NORMAL ? "normal" : v == NOTHING ? "null" : "edge"; }

struct CommonJ {
    std::vector<Decl> natives;
    std::map<std::string, std::string> parent;
    std::map<std::string, std::pair<std::string, int>> constant; // type -> Convert's name, its integer
    explicit CommonJ(const std::wstring &path) {
        std::ifstream f{std::filesystem::path(path)};
        std::string line;
        while (std::getline(f, line)) {
            line = line.substr(0, line.find("//"));
            std::string spaced;
            for (char c : line) if (c == ',' || c == '(' || c == ')' || c == '=') spaced += std::string(" ") + c + " "; else spaced += c;
            std::istringstream in(spaced);
            std::vector<std::string> w;
            for (std::string x; in >> x;) w.push_back(x);
            size_t c = !w.empty() && w[0] == "constant";
            if (w.size() > 3 && w[0] == "type") parent[w[1]] = w[3];
            else if (w.size() > c + 3 && w[c] == "native") {
                Decl d;
                d.name = w[c + 1];
                size_t i = c + 3;
                for (; i < w.size() && w[i] != "returns"; i++) if (w[i] != "," && w[i] != "nothing") { d.params.push_back({w[i], w[i + 1]}); i++; }
                if (i + 1 < w.size()) d.returns = w[i + 1];
                natives.push_back(d);
            } else if (w.size() == c + 7 && c && w[3] == "=" && w[4].rfind("Convert", 0) == 0) {
                constant.insert({w[1], {w[4], atoi(w[6].c_str())}}); // the first one
            }
        }
    }
};
