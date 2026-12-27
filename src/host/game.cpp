#include "game.h"

#include <windows.h>

namespace game {

static uint8_t *at(uint32_t address) { // as in 1.26a's file, its base 0x6F000000
    static uint8_t *base = reinterpret_cast<uint8_t *>(GetModuleHandleW(L"Game.dll"));
    return base + (address - 0x6F000000);
}

static uint8_t *record(const char *name) { // Natives_Find
    return reinterpret_cast<uint8_t *(__fastcall *)(const char *)>(at(0x6F44EA00))(name);
}

Native find(const char *name) {
    uint8_t *r = record(name);
    if (!r) return {};
    return {*reinterpret_cast<void **>(r + 0x1C), *reinterpret_cast<int *>(r + 0x20), *reinterpret_cast<const char **>(r + 0x24)};
}

void *replace(const char *name, void *f) {
    uint8_t *r = record(name);
    return r ? InterlockedExchangePointer(reinterpret_cast<void **>(r + 0x1C), f) : nullptr;
}

bool ready() { return GetModuleHandleW(L"Game.dll") && *reinterpret_cast<uint32_t *>(at(0x6FAB65F4)); } // g_JassVM

// The JASS thread running now: the top of the stack the game's thread keeps
// (its slot 5: +0xC the threads, +0x14 how many).
static uint8_t *threads() { return reinterpret_cast<uint8_t *(__fastcall *)(uint32_t)>(at(0x6F4C34D0))(5); }
int depth() { return *reinterpret_cast<int *>(threads() + 0x14); }
void depth(int n) { *reinterpret_cast<int *>(threads() + 0x14) = n; }
static uint32_t thread() {
    uint8_t *stack = threads();
    uint32_t n = *reinterpret_cast<uint32_t *>(stack + 0x14);
    if (!n) throw Error{"no JASS thread runs"};
    return (*reinterpret_cast<uint32_t **>(stack + 0xC))[n - 1];
}

const char *chars(uint32_t object) {
    if (!object) return "";
    uint32_t body = *reinterpret_cast<uint32_t *>(object + 8);
    const char *s = body ? *reinterpret_cast<const char **>(body + 0x1C) : nullptr;
    return s ? s : "";
}

uint32_t object(uint32_t id) { // JassVM_String
    return reinterpret_cast<uint32_t(__thiscall *)(uint32_t, uint32_t)>(at(0x6F459640))(thread(), id);
}
std::string text(uint32_t id) { return id ? chars(object(id)) : ""; }
uint32_t intern(const char *s) { return reinterpret_cast<uint32_t(__fastcall *)(const char *)>(at(0x6F3BAA20))(s); } // Jass_MakeString

const char *spoiled = "";
uint32_t raw(void *function, const uint32_t *words, int n) {
    // Kept apart from the registers: a native may not give them back as it must
    // (SetFrameControlFlag's ebx). Not nested: natives aren't called by natives here.
    static uint32_t kept[5], left[4];
    uint32_t r;
    __asm__ volatile(
        "movl %%ebx, %[k]\n\t movl %%esi, 4+%[k]\n\t movl %%edi, 8+%[k]\n\t movl %%ebp, 12+%[k]\n\t movl %%esp, 16+%[k]\n"
        "1: decl %%ecx\n\t js 2f\n\t pushl (%%esi,%%ecx,4)\n\t jmp 1b\n"
        "2: call *%%edx\n\t"
        "movl %%ebx, %[l]\n\t movl %%esi, 4+%[l]\n\t movl %%edi, 8+%[l]\n\t movl %%ebp, 12+%[l]\n\t"
        "movl %[k], %%ebx\n\t movl 4+%[k], %%esi\n\t movl 8+%[k], %%edi\n\t movl 12+%[k], %%ebp\n\t movl 16+%[k], %%esp"
        : "=a"(r), "+c"(n), "+d"(function), [k] "+m"(kept), [l] "+m"(left) : "S"(words) : "memory", "cc");
    spoiled = left[0] != kept[0] ? "ebx" : left[1] != kept[1] ? "esi" : left[2] != kept[2] ? "edi" : left[3] != kept[3] ? "ebp" : "";
    return r;
}

void *checked(const char *name, const std::string &arguments, char result) {
    Native n = find(name);
    if (!n.function) throw Error{std::string(name) + ": not registered"};
    std::string letters;
    const char *s = n.signature;
    for (s++; *s && *s != ')'; s++) {
        letters += *s;
        if (*s == 'H') while (*s && *s != ';') s++;
    }
    char returns = *s ? s[1] : 0;
    // What it returns may be left unread.
    bool fits = letters.size() == arguments.size() && (result == returns || result == 'V');
    for (size_t i = 0; fits && i < letters.size(); i++) fits = letters[i] == arguments[i];
    if (!fits) throw Error{std::string(name) + " is " + n.signature + ", called as (" + arguments + ")" + result};
    return n.function;
}

} // namespace game
