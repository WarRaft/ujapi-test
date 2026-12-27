// The game's natives called from C++ (Game.dll 1.26a, on its main thread).
#pragma once
#include <cstdint>
#include <string>
#include <type_traits>

namespace game {

struct Native { void *function; int arguments; const char *signature; };

// A native registered in the game, by its name; function null: none.
Native find(const char *name);
// Puts `f` in a native's place; what was there, null if there's no such native.
void *replace(const char *name, void *f);
bool ready(); // the game's code is 1.26a's and a map's script runs

// Strings are the game's own: a string's id by its characters, and by that
// the object natives take (0: null's), good until another string is made.
uint32_t intern(const char *s);
uint32_t object(uint32_t id);
const char *chars(uint32_t object); // a string argument's characters
std::string text(uint32_t id);      // a native's string result

struct Handle { uint32_t id = 0; explicit operator bool() const { return id != 0; } bool operator==(const Handle &) const = default; };

struct Error { std::string what; };
// The function, its signature checked by the letters of what it's given.
void *checked(const char *name, const std::string &arguments, char result);

template <class T> constexpr char letter() {
    using U = std::decay_t<T>;
    if constexpr (std::is_same_v<U, bool>) return 'B';
    else if constexpr (std::is_same_v<U, Handle>) return 'H';
    else if constexpr (std::is_floating_point_v<U>) return 'R';
    else if constexpr (std::is_integral_v<U>) return 'I';
    else if constexpr (std::is_void_v<U>) return 'V';
    else return 'S';
}

// An argument as the game passes it: a real by its address, a string by its object.
template <class T, char = letter<T>()> struct Arg { uint32_t v; Arg(T x) : v(uint32_t(x)) {} uint32_t get() { return v; } };
template <class T> struct Arg<T, 'R'> { float v; Arg(T x) : v(float(x)) {} uint32_t get() { return uint32_t(reinterpret_cast<uintptr_t>(&v)); } };
template <class T> struct Arg<T, 'H'> { uint32_t v; Arg(T x) : v(x.id) {} uint32_t get() { return v; } };
template <class T> struct Arg<T, 'S'> { // its object asked for once every argument is made
    uint32_t id;
    Arg(const char *x) : id(intern(x)) {}
    Arg(const std::string &x) : id(intern(x.c_str())) {}
    uint32_t get() { return object(id); }
};

// A native called with words as they are (at most 32), nothing checked.
uint32_t raw(void *function, const uint32_t *words, int n);
extern const char *spoiled; // a register the last one didn't give back, or ""
int depth();            // how many JASS threads are on the stack, and put back (after a crash)
void depth(int n);

template <class T> using Word = uint32_t;

// call<float>("Sin", 1.0): a native called; its result as R.
template <class R = void, class... A> R call(const char *name, const A &...a) {
    std::string letters;
    ((letters += letter<A>()), ...);
    void *f = checked(name, letters, letter<R>());
    uint32_t r = [&](auto &&...x) { return reinterpret_cast<uint32_t(__cdecl *)(Word<A>...)>(f)(x.get()...); }(Arg<std::decay_t<A>>(a)...);
    if constexpr (std::is_same_v<R, bool>) return r != 0;
    else if constexpr (std::is_same_v<R, Handle>) return Handle{r};
    else if constexpr (std::is_same_v<R, std::string>) return text(r);
    else if constexpr (std::is_floating_point_v<R>) { float v; __builtin_memcpy(&v, &r, 4); return v; }
    else if constexpr (!std::is_void_v<R>) return R(r);
}

} // namespace game
