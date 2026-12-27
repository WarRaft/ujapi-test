// A test of a native: TEST(Sin) { NEAR(call<float>("Sin", 0.0), 0); }
// Its name is the native's; one that needs others tells of its own only.
#pragma once
#include "game.h"

#include <cmath>
#include <sstream>

using game::call;
using game::Handle;
using std::string;

struct Test {
    const char *name;
    void (*run)();
    Test *next;
    static inline Test *first = nullptr;
    Test(const char *n, void (*f)()) : name(n), run(f), next(first) { first = this; }
};
void failed(const string &what); // the test goes on, and fails

#define TEST(native) static void test_##native(); static Test register_##native(#native, test_##native); static void test_##native()
template <class A, class B> void equal(const A &a, const B &b, const char *what, int line) {
    if (a == b) return;
    std::ostringstream s;
    s << std::boolalpha << "line " << line << ": " << what << " is " << a << ", not " << b;
    failed(s.str());
}
#define EQ(a, b) equal((a), (b), #a, __LINE__)
#define OK(a) equal(bool(a), true, #a, __LINE__)
#define NEAR(a, b) near_((a), (b), #a, __LINE__)
inline void near_(double a, double b, const char *what, int line) {
    if (std::fabs(a - b) <= 1e-3 * std::fmax(1, std::fabs(b))) return;
    std::ostringstream s;
    s << "line " << line << ": " << what << " is " << a << ", not " << b;
    failed(s.str());
}
constexpr int id(const char (&s)[5]) { return s[0] << 24 | s[1] << 16 | s[2] << 8 | s[3]; }
inline Handle player(int n) { return call<Handle>("Player", n); }
