// tests.dll: puts itself in Preloader's place, and does the launcher's plan
// (plan.txt beside it) as the map calls Preloader("ujapi-tests"): a timer's
// callback, the game's thread, its script running. The plan: `tests` (every
// native's signature, then each TEST) or calls' numbers (natives.h), a few a
// tick (smoke.cpp). Lines are added to results.tsv, each at once:
//   native  <name>  ok | missing | <the signature it has>  <common.j's>
//   test    <name>  begin | pass | fail | crash            <what>
//   call    <number>  begin | ok | skip | crash    <what it gave>  <its arguments>
#include "smoke.h"
#include "test.h"

#include <windows.h>

#include <cstdio>
#include <cstring>
#include <fstream>

static HMODULE self;
static FILE *out;
static string problems;

void failed(const string &what) { problems += (problems.empty() ? "" : "; ") + what; }

static void say(const string &line) {
    fputs((line + "\n").c_str(), out);
    fflush(out);
}

static std::wstring beside(const wchar_t *name) {
    wchar_t p[MAX_PATH];
    GetModuleFileNameW(self, p, MAX_PATH);
    std::wstring s = p;
    return s.substr(0, s.find_last_of(L'\\') + 1) + name;
}

// A crash of a test caught by a frame of the thread's own handlers (not a
// vectored one: UjAPI's handlers, inside, are asked first): the registers
// put back as they were at `guarded`.
struct Frame { Frame *next; void *handler; uint32_t esp, ebp, ebx, esi, edi, eip, code, address; };

static EXCEPTION_DISPOSITION __cdecl crashed(EXCEPTION_RECORD *e, void *frame, CONTEXT *c, void *) {
    if (e->ExceptionFlags & 6) return ExceptionContinueSearch; // unwinding
    switch (e->ExceptionCode) {
    case EXCEPTION_ACCESS_VIOLATION: case EXCEPTION_ILLEGAL_INSTRUCTION: case EXCEPTION_PRIV_INSTRUCTION:
    case EXCEPTION_INT_DIVIDE_BY_ZERO: case EXCEPTION_INT_OVERFLOW: case EXCEPTION_STACK_OVERFLOW: break;
    default: return ExceptionContinueSearch;
    }
    Frame *f = static_cast<Frame *>(frame);
    f->code = e->ExceptionCode;
    f->address = uint32_t(reinterpret_cast<uintptr_t>(e->ExceptionAddress));
    c->Esp = f->esp; c->Ebp = f->ebp; c->Ebx = f->ebx; c->Esi = f->esi; c->Edi = f->edi; c->Eip = f->eip;
    return ExceptionContinueExecution;
}

static __attribute__((noinline)) bool guarded(void (*run)(), Frame &f) {
    f.handler = reinterpret_cast<void *>(crashed);
    f.code = 0;
    __asm__ volatile(
        "movl %%fs:0, %%eax\n\t movl %%eax, 0(%0)\n\t movl %0, %%fs:0\n\t"
        "movl %%esp, 8(%0)\n\t movl %%ebp, 12(%0)\n\t movl %%ebx, 16(%0)\n\t movl %%esi, 20(%0)\n\t movl %%edi, 24(%0)\n\t movl $1f, 28(%0)\n\t"
        "call *%1\n"
        "1:\n\t" // here after a crash too; esi is the frame's address either way
        "movl %0, %%fs:0\n\t movl 0(%0), %%eax\n\t movl %%eax, %%fs:0\n\t"
        : : "S"(&f), "D"(run) : "eax", "ecx", "edx", "memory", "cc");
    if (f.code) __asm__ volatile("emms"); // what the crashed code left on the x87's stack
    return f.code == 0;
}

static Test *running;
static void run_one() { // C++ exceptions stay in here
    try { running->run(); }
    catch (game::Error &e) { failed(e.what); }
    catch (std::exception &e) { failed(e.what()); }
}

static CommonJ *common;
static Shared *shared;

static string where(const Frame &frame) {
    HMODULE m = nullptr;
    char path[MAX_PATH] = "?", out[MAX_PATH + 64];
    GetModuleHandleExA(6, reinterpret_cast<const char *>(uintptr_t(frame.address)), &m);
    if (m) GetModuleFileNameA(m, path, MAX_PATH);
    const char *base = strrchr(path, '\\');
    snprintf(out, sizeof out, "%08x at %s+%x", unsigned(frame.code), base ? base + 1 : path, unsigned(frame.address - uint32_t(reinterpret_cast<uintptr_t>(m))));
    return out;
}

static void all() {
    for (auto &d : common->natives) {
        string want = d.signature();
        game::Native n = game::find(d.name.c_str());
        // A ; after what it returns the game writes too (LoadInteger's): nothing.
        string is = n.function ? n.signature : "";
        if (is.ends_with(";") && !want.ends_with(";")) is.pop_back();
        say("native\t" + d.name + "\t" + (!n.function ? "missing" : want == is ? "ok" : is) + "\t" + want);
    }
    for (Test *t = Test::first; t; t = t->next) {
        problems.clear();
        running = t;
        say(string("test\t") + t->name + "\tbegin\t");
        Frame frame = {};
        int depth = game::depth();
        shared->inside = 1;
        bool lived = guarded(run_one, frame);
        shared->inside = 0;
        if (!lived) game::depth(depth);
        if (!lived) failed(where(frame));
        say(string("test\t") + t->name + "\t" + (!lived ? "crash" : problems.empty() ? "pass" : "fail") + "\t" + problems);
    }
}

static std::vector<int> plan;
static bool tests, quick; // quick: nothing late is waited for
static size_t next_call;
static DWORD ended; // when the plan was done
static int now;
static string answer, outcome;
static uint32_t code;

static void call_one() {
    try { answer = smoke(now, code); outcome = "ok"; }
    catch (game::Error &e) { answer = e.what; outcome = "skip"; }
}
static void after_one() { try { smoke_after(); } catch (game::Error &) {} }

static string line_of(string s) { // no tabs or line ends in a line's field
    for (char &c : s) if (uint8_t(c) < 32) c = ' ';
    return s;
}

// A few calls a tick, so that what a call brings about later (a tick, a
// frame drawn) comes soon after it.
static void begun() { say("call\t" + std::to_string(now) + "\tbegin\t\t" + line_of(smoke_arguments)); }
static void calls() {
    smoke_begun = begun;
    for (int i = 0; i < 8 && next_call < plan.size(); i++) {
        now = plan[next_call++];
        shared->call = now;
        int depth = game::depth();
        Frame frame = {};
        shared->inside = 1;
        bool lived = guarded(call_one, frame);
        string making = shared->making;
        shared->inside = 0;
        game::depth(depth);
        if (!lived) { outcome = "crash"; answer = where(frame) + (making.empty() || making == "-" ? "" : " in " + making); }
        say("call\t" + std::to_string(now) + "\t" + outcome + "\t" + line_of(answer) + "\t" + line_of(smoke_arguments));
        Frame after = {};
        shared->inside = 2;
        bool clean = guarded(after_one, after);
        making = shared->making;
        shared->inside = 0;
        game::depth(depth);
        if (!clean && lived) say("call\t" + std::to_string(now) + "\tcrash\t" + where(after) + " in " + making + "\t" + line_of(smoke_arguments));
    }
}

static void(__cdecl *preloader)(uint32_t);
static uint32_t(__cdecl *filter)(uint32_t);
static uint32_t __cdecl our_filter(uint32_t c) { code = c; return filter(c); }
static void __cdecl ours(uint32_t file) {
    if (strcmp(game::chars(file), "ujapi-tests")) return preloader(file);
    static bool inside; // a native may run the map's code, and that be us
    if (inside || !code) return;
    inside = true;
    shared->thread = GetCurrentThreadId();
    shared->script = shared->script + 1;
    if (tests) { tests = false; all(); }
    else if (next_call < plan.size()) calls();
    else if (!ended) ended = GetTickCount();
    else if (GetTickCount() - ended > (quick ? 0u : 2000u)) shared->done = 1; // what comes late has come
    inside = false;
}

// On the game's thread (a timer of its window): the natives' table is found
// by that thread's TLS.
// by that thread's TLS), and again whenever it's gone: the natives are
// registered anew between the map's config and its main.
static void CALLBACK take(HWND, UINT, UINT_PTR, DWORD) {
    if (shared->inside) return; // a native that waits runs the window's timers
    shared->window = shared->window + 1;
    if (!game::ready()) return;
    void *is = game::find("Preloader").function;
    if (!is || is == reinterpret_cast<void *>(ours)) return;
    preloader = reinterpret_cast<void(__cdecl *)(uint32_t)>(is);
    game::replace("Preloader", reinterpret_cast<void *>(ours));
    filter = reinterpret_cast<uint32_t(__cdecl *)(uint32_t)>(game::replace("Filter", reinterpret_cast<void *>(our_filter)));
}

static BOOL CALLBACK games(HWND w, LPARAM to) {
    DWORD pid = 0;
    char name[32] = "";
    GetWindowThreadProcessId(w, &pid);
    GetClassNameA(w, name, sizeof name);
    if (pid != GetCurrentProcessId() || strcmp(name, "Warcraft III")) return TRUE;
    *reinterpret_cast<HWND *>(to) = w;
    return FALSE;
}

static DWORD WINAPI wait(void *) {
    HANDLE map = OpenFileMappingW(FILE_MAP_ALL_ACCESS, FALSE, SHARED_NAME);
    shared = map ? static_cast<Shared *>(MapViewOfFile(map, FILE_MAP_ALL_ACCESS, 0, 0, sizeof(Shared))) : nullptr;
    out = _wfopen(beside(L"results.tsv").c_str(), L"abN"); // N: not for what the game starts
    if (!out || !shared) return 1;
    common = new CommonJ(beside(L"common.j"));
    smoke_begin(*common, shared);
    std::ifstream f(beside(L"plan.txt").c_str());
    for (string w; f >> w;) if (w == "tests") tests = true; else if (w == "quick") quick = true; else plan.push_back(atoi(w.c_str()));
    HWND window = nullptr;
    while (EnumWindows(games, reinterpret_cast<LPARAM>(&window)), !window) Sleep(100);
    SetTimer(window, 0x7E575, 100, take);
    return 0;
}

BOOL WINAPI DllMain(HINSTANCE h, DWORD why, void *) {
    if (why == DLL_PROCESS_ATTACH) {
        self = h;
        CloseHandle(CreateThread(nullptr, 0, wait, nullptr, 0, nullptr));
    }
    return TRUE;
}
