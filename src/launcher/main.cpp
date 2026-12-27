// launcher.exe <game folder> <map, from the game folder> <seconds> [names...]
//
// Runs the plan (natives.h: every native of common.j in every variant, or
// only those named) in the game (1.26a) with the UjAPI release and tests.dll,
// as the game's debugger: every crash is seen, wherever and whenever. A game
// that crashes, hangs or stops running the map is ended, and another goes on
// from the next call. What only came after a call was made is looked for
// among the calls before it, by halves, in games of their own. Then what
// crashed is called again in a new game, and in one without UjAPI.
//
// Beside it: results.tsv (tests.dll's), and here added:
//   run     <what>  <how it ended>  <calls made>  <seconds>
//   fault   <call>  <0|1: caught in the call>  <code at module+offset>  <address read or written>  <dump>  <stack>
//   hang    as fault: where the game was when it was given up
//   culprit <call | calls>  <crash|hang|stopped|exit>  <inside|sure|together|lost>
//   exit    <call>  <the code the game ended with itself>
//   again   <call>  <yes|no>
//   alone   <call>  <yes|no>                       (in a new game, nothing before it)
//   plain   <call>  <crash|ok|missing>                     (without UjAPI)
//   without, with <call> <ok|missing|crash|hang|stopped|exit>  (by itself, without UjAPI and with it)
//   end     <complete|out of time>  <calls made>  <calls planned>
#include <windows.h>
#include <aclapi.h>
#include <dbghelp.h>
#include <psapi.h>

#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <functional>
#include <set>

#include "natives.h"
#include "shared.h"

using std::string;
using std::vector;

static std::wstring folder, game_folder, map_file;
static DWORD limit;
static Shared *shared;
static HANDLE game;
static FILE *results;
static std::set<string> dumped;

static void say(const string &line) {
    fputs((line + "\n").c_str(), results);
    fflush(results);
}
static bool late() { return int32_t(GetTickCount() - limit) > 0; }

struct Module { uint32_t base, size; string name; };
static vector<Module> modules() { // by the handle CreateProcess gave: the game soon lets no one open it anew
    HMODULE all[512];
    DWORD size = 0;
    vector<Module> out;
    if (!EnumProcessModules(game, all, sizeof all, &size)) return out;
    for (DWORD i = 0; i < size / sizeof *all && i < 512; i++) {
        char name[MAX_PATH];
        MODULEINFO info;
        if (GetModuleBaseNameA(game, all[i], name, MAX_PATH) && GetModuleInformation(game, all[i], &info, sizeof info))
            out.push_back({uint32_t(uintptr_t(all[i])), info.SizeOfImage, name});
    }
    return out;
}
static bool loaded(const char *name) {
    for (auto &m : modules()) if (!lstrcmpiA(m.name.c_str(), name)) return true;
    return false;
}
static string place(const vector<Module> &all, uint32_t at) {
    char s[MAX_PATH + 16];
    for (auto &m : all) if (at - m.base < m.size) { snprintf(s, sizeof s, "%s+%x", m.name.c_str(), unsigned(at - m.base)); return s; }
    return "";
}

static bool inject(const std::wstring &dll) {
    SIZE_T size = (dll.size() + 1) * sizeof(wchar_t);
    void *at = VirtualAllocEx(game, nullptr, size, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (!at || !WriteProcessMemory(game, at, dll.c_str(), size, nullptr)) return false;
    auto f = reinterpret_cast<LPTHREAD_START_ROUTINE>(reinterpret_cast<void *>(GetProcAddress(GetModuleHandleW(L"kernel32.dll"), "LoadLibraryW")));
    HANDLE t = CreateRemoteThread(game, nullptr, 0, f, at, 0, nullptr);
    if (!t) return false;
    DWORD module = 0;
    if (WaitForSingleObject(t, 20000) == WAIT_OBJECT_0) GetExitCodeThread(t, &module);
    CloseHandle(t);
    return module != 0;
}

// The message UjAPI.dll starts its natives by: its length, its kind (1), the
// flags (bit 0: the natives), a word with its length first.
static bool start_natives(HANDLE pipe) {
    static const char word[] = "startnatives";
    string m;
    auto put = [&](uint32_t v, int n) { m.append(reinterpret_cast<char *>(&v), n); };
    put(4 + 4 + 4 + 2 + sizeof word - 1, 4);
    put(1, 4);
    put(1, 4);
    put(sizeof word - 1, 2);
    m += word;
    // Connected already if the DLL was quicker (its end opened as it loads).
    if (!ConnectNamedPipe(pipe, nullptr) && GetLastError() != ERROR_PIPE_CONNECTED) return false;
    DWORD n = 0;
    return WriteFile(pipe, m.data(), DWORD(m.size()), &n, nullptr) && n == m.size() && FlushFileBuffers(pipe);
}

// Loading ours, on a thread of its own: the debugger's thread has to go on
// answering the game's events meanwhile. 1 done, 2 failed.
struct Loading { bool ujapi; volatile LONG state; const char *volatile failed; HANDLE pipe; };
static DWORD WINAPI load(void *p) {
    Loading &l = *static_cast<Loading *>(p);
    auto fail = [&](const char *what) { l.failed = what; l.state = 2; return 0; };
    for (int i = 0; !loaded("game.dll"); i++, Sleep(5)) if (i > 2000) return fail("Game.dll not loaded");
    if (l.ujapi) {
        if (!inject(folder + L"UjAPIFiles\\UjAPI.dll")) return fail("UjAPI.dll not loaded");
        if (!start_natives(l.pipe)) return fail("UjAPI.dll's pipe");
    }
    if (!inject(folder + L"tests.dll")) return fail("tests.dll not loaded");
    l.state = 1;
    return 0;
}

// A crash seen (each time, once more by the game if no one catches it): where,
// the stack's return addresses, a dump of each place.
static string fault(const DEBUG_EVENT &e, std::map<DWORD, HANDLE> &threads) {
    const EXCEPTION_RECORD &r = e.u.Exception.ExceptionRecord;
    auto all = modules();
    uint32_t at = uint32_t(uintptr_t(r.ExceptionAddress));
    char s[64];
    snprintf(s, sizeof s, "%08lx at ", r.ExceptionCode);
    string is = place(all, at), what;
    if (is.empty()) { char a[16]; snprintf(a, sizeof a, "%08x", unsigned(at)); is = a; }
    what = s + is;
    string touched;
    if (r.ExceptionCode == EXCEPTION_ACCESS_VIOLATION) {
        snprintf(s, sizeof s, "%s %08x", r.ExceptionInformation[0] == 0 ? "read" : r.ExceptionInformation[0] == 1 ? "write" : "run", unsigned(r.ExceptionInformation[1]));
        touched = s;
    }
    CONTEXT c = {};
    c.ContextFlags = CONTEXT_FULL;
    HANDLE thread = threads[e.dwThreadId];
    string stack;
    if (thread && GetThreadContext(thread, &c)) {
        uint32_t words[512] = {};
        SIZE_T n = 0;
        ReadProcessMemory(game, reinterpret_cast<void *>(uintptr_t(c.Esp)), words, sizeof words, &n);
        int found = 0;
        uint32_t bottom = shared->inside && e.dwThreadId == shared->thread ? shared->bottom : 0;
        for (size_t i = 0; i < n / 4 && found < 12; i++) { // a return address: a call is before it
            if (bottom > c.Esp && c.Esp + i * 4 >= bottom) break; // ours from here
            string p = place(all, words[i]);
            uint8_t b[7] = {};
            if (p.empty() || p.rfind("tests.dll", 0) == 0 || !ReadProcessMemory(game, reinterpret_cast<void *>(uintptr_t(words[i] - 7)), b, 7, nullptr)) continue;
            if (b[2] != 0xE8 && !(b[5] == 0xFF && (b[6] & 0x38) == 0x10) && !(b[4] == 0xFF && (b[5] & 0x38) == 0x10) && !(b[1] == 0xFF && (b[2] & 0x38) == 0x10)) continue;
            stack += (found++ ? " < " : "") + p;
        }
    }
    string dump = "-";
    if (dumped.size() < 60 && !dumped.count(what)) {
        dumped.insert(what);
        dump = std::to_string(dumped.size()) + ".dmp";
        HANDLE f = CreateFileW((folder + L"dumps\\" + std::to_wstring(dumped.size()) + L".dmp").c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, 0, nullptr);
        EXCEPTION_POINTERS x = {const_cast<EXCEPTION_RECORD *>(&r), &c};
        MINIDUMP_EXCEPTION_INFORMATION info = {e.dwThreadId, &x, FALSE};
        // It opens the process anew, which the game has forbidden: allowed again by our handle.
        SetSecurityInfo(game, SE_KERNEL_OBJECT, DACL_SECURITY_INFORMATION, nullptr, nullptr, nullptr, nullptr);
        bool written = false;
        for (MINIDUMP_TYPE type : {MiniDumpWithIndirectlyReferencedMemory, MiniDumpNormal})
            if (!written && !(written = MiniDumpWriteDump(game, e.dwProcessId, f, type, &info, nullptr, nullptr))) fprintf(stderr, "launcher: no dump (error %08lx)\n", GetLastError());
        if (!written) dump = "-";
        CloseHandle(f);
    }
    return what + "\t" + touched + "\t" + dump + "\t" + stack;
}

enum End { DONE, CRASH, HANG, STOPPED, EXIT, NOT_STARTED, TIME };
static const char *const ends[] = {"done", "crash", "hang", "stopped", "exit", "not started", "out of time"};
struct Played { End end; int call; bool inside; };

// One game with a plan.
static Played play(const char *what, const vector<int> &plan, bool tests, bool ujapi = true, bool quick = false) {
    DWORD began = GetTickCount();
    {
        FILE *f = _wfopen((folder + L"plan.txt").c_str(), L"w");
        if (tests) fputs("tests\n", f);
        if (quick) fputs("quick\n", f);
        for (int c : plan) fprintf(f, "%d\n", c);
        fclose(f);
    }
    memset(const_cast<Shared *>(shared), 0, sizeof *shared);
    shared->call = -1;
    // Of bytes: the DLL reads a length first, which in a pipe of messages fails.
    Loading loading = {ujapi, 0, nullptr, CreateNamedPipeW(L"\\\\.\\pipe\\UjAPI_Warcraft_Server", PIPE_ACCESS_DUPLEX, PIPE_TYPE_BYTE | PIPE_READMODE_BYTE | PIPE_WAIT, 1, 4096, 4096, 0, nullptr)};
    std::wstring line = L"\"" + game_folder + L"\\war3.exe\" -window -loadfile \"" + map_file + L"\"";
    STARTUPINFOW si = {};
    si.cb = sizeof si;
    PROCESS_INFORMATION pi = {};
    Played out = {NOT_STARTED, -1, false};
    if (!CreateProcessW((game_folder + L"\\war3.exe").c_str(), &line[0], nullptr, nullptr, FALSE, DEBUG_ONLY_THIS_PROCESS, nullptr, game_folder.c_str(), &si, &pi)) {
        fprintf(stderr, "launcher: war3.exe not started (error %lu)\n", GetLastError());
        CloseHandle(loading.pipe);
        return out;
    }
    game = pi.hProcess;
    // What the game starts (ConsolePause: a cmd that waits for a key) ends with it.
    HANDLE job = CreateJobObjectW(nullptr, nullptr);
    AssignProcessToJobObject(job, game);
    std::map<DWORD, HANDLE> threads;
    HANDLE loader = nullptr;
    bool over = false, faulted = false, gone = false;
    uint32_t script = 0, window = 0;
    DWORD script_at = GetTickCount(), window_at = script_at;
    while (!over) {
        DEBUG_EVENT e;
        if (WaitForDebugEvent(&e, 50)) {
            DWORD how = DBG_CONTINUE;
            switch (e.dwDebugEventCode) {
            case CREATE_PROCESS_DEBUG_EVENT:
                threads[e.dwThreadId] = e.u.CreateProcessInfo.hThread;
                if (e.u.CreateProcessInfo.hFile) CloseHandle(e.u.CreateProcessInfo.hFile);
                break;
            case CREATE_THREAD_DEBUG_EVENT: threads[e.dwThreadId] = e.u.CreateThread.hThread; break;
            case EXIT_THREAD_DEBUG_EVENT: threads.erase(e.dwThreadId); break;
            case LOAD_DLL_DEBUG_EVENT: if (e.u.LoadDll.hFile) CloseHandle(e.u.LoadDll.hFile); break;
            case EXIT_PROCESS_DEBUG_EVENT: say("exit\t" + std::to_string(shared->call) + "\t" + std::to_string(e.u.ExitProcess.dwExitCode)); gone = over = true; out = {EXIT, shared->call, shared->inside == 1}; break;
            case EXCEPTION_DEBUG_EVENT: {
                DWORD c = e.u.Exception.ExceptionRecord.ExceptionCode;
                if (c == EXCEPTION_BREAKPOINT || c == 0x4000001F || c == 0xC0000008) { // the debugger's own, or only told to one
                    if (!loader) loader = CreateThread(nullptr, 0, load, &loading, 0, nullptr);
                    break;
                }
                how = DBG_EXCEPTION_NOT_HANDLED;
                if (c < 0xC0000000 || c == 0xE06D7363 || c == 0xC0000008) break; // C++'s, words to a debugger
                bool caught = shared->inside && e.dwThreadId == shared->thread;
                say("fault\t" + std::to_string(shared->call) + "\t" + (caught ? "1\t" : "0\t") + fault(e, threads));
                if (!caught) faulted = true;
                if (!e.u.Exception.dwFirstChance) { over = true; out = {CRASH, shared->call, caught}; }
            }
            }
            ContinueDebugEvent(e.dwProcessId, e.dwThreadId, how);
            if (gone) break;
        }
        DWORD now = GetTickCount();
        if (shared->script != script) { script = shared->script; script_at = now; }
        if (shared->window != window) { window = shared->window; window_at = now; }
        if (over) break;
        if (shared->done) { out = {DONE, -1, false}; break; }
        if (loading.state == 2) { fprintf(stderr, "launcher: %s\n", loading.failed); break; }
        if (late()) { out = {TIME, shared->call, false}; break; }
        bool inside = shared->inside == 1;
        if (!script) { if (now - began > 45000) { out = {faulted ? CRASH : NOT_STARTED, -1, false}; break; } continue; }
        DWORD quiet = now - script_at;
        // The map's timer says nothing any more: after a crash no one caught
        // (the game shows its message), in a call, or while its window lives.
        if (quiet > 1500 && faulted) { out = {CRASH, shared->call, inside}; break; }
        if (quiet > 4000 && inside && threads.count(shared->thread)) { // where it hangs
            HANDLE t = threads[shared->thread];
            SuspendThread(t);
            CONTEXT c = {};
            c.ContextFlags = CONTEXT_CONTROL;
            GetThreadContext(t, &c);
            DEBUG_EVENT at = {};
            at.dwProcessId = pi.dwProcessId;
            at.dwThreadId = shared->thread;
            at.u.Exception.ExceptionRecord.ExceptionAddress = reinterpret_cast<void *>(uintptr_t(c.Eip));
            say("hang\t" + std::to_string(shared->call) + "\t1\t" + fault(at, threads));
            ResumeThread(t);
        }
        if (quiet > 4000) { out = {inside || now - window_at > 3000 ? HANG : STOPPED, shared->call, inside}; break; }
    }
    if (!gone) {
        TerminateJobObject(job, 0);
        TerminateProcess(game, 0);
        DEBUG_EVENT e;
        while (WaitForDebugEvent(&e, 5000)) {
            bool last = e.dwDebugEventCode == EXIT_PROCESS_DEBUG_EVENT;
            ContinueDebugEvent(e.dwProcessId, e.dwThreadId, DBG_CONTINUE);
            if (last) break;
        }
    }
    if (loader) { // it may still wait for the pipe
        CancelSynchronousIo(loader);
        if (WaitForSingleObject(loader, 3000) != WAIT_OBJECT_0) TerminateThread(loader, 0);
        CloseHandle(loader);
    }
    TerminateJobObject(job, 0);
    CloseHandle(job);
    CloseHandle(loading.pipe);
    CloseHandle(pi.hThread);
    CloseHandle(pi.hProcess);
    size_t made = 0;
    if (out.end == DONE) made = plan.size();
    else if (out.call >= 0) made = size_t(std::find(plan.begin(), plan.end(), out.call) - plan.begin()) + 1;
    char s[200];
    snprintf(s, sizeof s, "run\t%s%s\t%s\t%u of %u\t%.1f", what, ujapi ? "" : " (no UjAPI)", ends[out.end], unsigned(made), unsigned(plan.size()), (GetTickCount() - began) / 1000.0);
    say(s);
    puts(s);
    fflush(stdout);
    return out;
}

static bool bad(End e) { return e == CRASH || e == HANG || e == STOPPED || e == EXIT; }

// The calls after which a game ended badly, of which one is to blame; once
// it's found, the others are played without it: there may be another.
static void culprit(vector<int> calls, End how) {
    const vector<int> all = calls;
    auto tell = [&](const char *sure) {
        string s;
        for (int c : calls) s += (s.empty() ? "" : ",") + std::to_string(c);
        say("culprit\t" + s + "\t" + ends[how] + "\t" + sure);
    };
    bool seen = false;
    while (calls.size() > 1 && !late()) {
        size_t half = calls.size() / 2;
        vector<int> later(calls.begin() + ptrdiff_t(half), calls.end()), first(calls.begin(), calls.begin() + ptrdiff_t(half));
        if (bad(play("looking", later, false).end)) { calls = later; seen = true; continue; } // the later ones are likelier
        if (bad(play("looking", first, false).end)) { calls = first; seen = true; continue; }
        return tell(seen ? "together" : "lost");
    }
    if (calls.size() != 1 || late()) return tell("lost");
    tell("sure");
    vector<int> others;
    for (int c : all) if (c != calls[0]) others.push_back(c);
    if (others.empty()) return;
    Played p = play("the others", others, false);
    if (bad(p.end)) culprit(others, p.end);
}

static vector<string> lines(size_t from) { // results.tsv's from a byte on
    std::ifstream f((folder + L"results.tsv").c_str(), std::ios::binary);
    f.seekg(std::streamoff(from));
    vector<string> out;
    for (string l; std::getline(f, l);) out.push_back(l);
    return out;
}
static size_t size() {
    std::ifstream f((folder + L"results.tsv").c_str(), std::ios::binary | std::ios::ate);
    return size_t(f.tellg());
}
static std::map<int, string> crash_places(size_t from) { // call -> where it crashed
    std::map<int, string> out;
    for (auto &l : lines(from)) if (l.rfind("call\t", 0) == 0 && l.find("\tcrash\t") != string::npos) {
        size_t t = l.find("\tcrash\t") + 7;
        out.insert({atoi(l.c_str() + 5), l.substr(t, l.find('\t', t) - t)});
    }
    return out;
}
static std::map<int, string> called(size_t from) { // call -> ok, skip, crash
    std::map<int, string> out;
    for (auto &l : lines(from)) if (l.rfind("call\t", 0) == 0) {
        size_t t = l.find('\t', 5);
        string how = l.substr(t + 1, l.find('\t', t + 1) - t - 1);
        if (how == "begin") continue;
        string &was = out[atoi(l.c_str() + 5)];
        if (was != "crash") was = how;
        if (how == "skip" && l.find("\tmissing") != string::npos) was = "missing";
    }
    return out;
}

int wmain(int n, wchar_t **a) {
    if (n < 4) return fputs("launcher <game folder> <map> <seconds> [natives...]\n", stderr), 1;
    SetErrorMode(SEM_FAILCRITICALERRORS | SEM_NOGPFAULTERRORBOX);
    SetEnvironmentVariableW(L"_NO_DEBUG_HEAP", L"1"); // the game's heap as without a debugger
    wchar_t own[MAX_PATH];
    GetModuleFileNameW(nullptr, own, MAX_PATH);
    folder = own;
    folder.resize(folder.find_last_of(L'\\') + 1);
    game_folder = a[1];
    map_file = a[2];
    limit = GetTickCount() + 1000 * DWORD(_wtoi(a[3]));
    CreateDirectoryW((folder + L"dumps").c_str(), nullptr);
    results = _wfopen((folder + L"results.tsv").c_str(), L"abN");
    HANDLE mapping = CreateFileMappingW(INVALID_HANDLE_VALUE, nullptr, PAGE_READWRITE, 0, sizeof(Shared), SHARED_NAME);
    shared = static_cast<Shared *>(MapViewOfFile(mapping, FILE_MAP_ALL_ACCESS, 0, 0, sizeof(Shared)));
    if (!results || !shared) return fputs("launcher: results.tsv or the mapping\n", stderr), 1;

    CommonJ common(folder + L"common.j");
    std::set<std::wstring> only(a + 4, a + n);
    vector<int> todo;
    for (int v = 0; v < VARIANTS; v++) for (size_t i = 0; i < common.natives.size(); i++) {
        const string &name = common.natives[i].name;
        if (only.empty() || only.count(std::wstring(name.begin(), name.end()))) todo.push_back(int(i) * VARIANTS + v);
    }
    size_t planned = todo.size(), made = 0;
    size_t start = size();

    Played p = play("tests", {}, true);
    if (p.end == NOT_STARTED) { say("end\tnot started\t0\t" + std::to_string(planned)); return 1; }

    vector<std::pair<vector<int>, End>> suspects;
    int failures = 0;
    while (!todo.empty() && !late() && failures < 3) {
        p = play("calls", todo, false);
        if (p.end == DONE) { made += todo.size(); todo.clear(); break; }
        auto at = std::find(todo.begin(), todo.end(), p.call);
        if (at == todo.end()) { failures++; continue; }
        failures = 0;
        size_t count = size_t(at - todo.begin()) + 1;
        made += count;
        if (bad(p.end)) {
            size_t from = p.inside ? count - 1 : count > 32 ? count - 32 : 0;
            suspects.push_back({vector<int>(todo.begin() + ptrdiff_t(from), todo.begin() + ptrdiff_t(count)), p.end});
            if (p.inside) { // it never came back from this very call
                say("culprit\t" + std::to_string(p.call) + "\t" + ends[p.end] + "\tinside");
                suspects.pop_back();
            }
        }
        todo.erase(todo.begin(), at + 1);
    }

    vector<int> crashed;
    for (auto &[call, how] : called(start)) if (how == "crash") crashed.push_back(call);
    if (!crashed.empty() && !late()) { // in the other order: not by what was before it
        std::reverse(crashed.begin(), crashed.end());
        for (bool ujapi : {true, false}) {
            size_t from = size();
            vector<int> rest = crashed;
            while (!rest.empty() && !late()) {
                p = play("again", rest, false, ujapi);
                auto at = std::find(rest.begin(), rest.end(), p.call);
                if (p.end == DONE || at == rest.end()) break;
                rest.erase(rest.begin(), at + 1);
            }
            auto now = called(from);
            for (int c : crashed) {
                auto i = now.find(c);
                if (i == now.end()) continue;
                say((ujapi ? "again\t" : "plain\t") + std::to_string(c) + "\t" + (ujapi ? i->second == "crash" ? "yes" : "no" : i->second));
            }
        }
    }
    for (auto &[calls, how] : suspects) culprit(calls, how);
    // A game is worse for a crash caught in it: each place is seen once more in
    // a game where nothing was before; one that isn't, by its every call.
    std::map<string, vector<int>> places;
    for (auto &[call, where] : crash_places(start)) if (std::find(crashed.begin(), crashed.end(), call) != crashed.end()) places[where].push_back(call);
    for (auto &[where, group] : places) {
        std::stable_sort(group.begin(), group.end(), [](int x, int y) { return x % VARIANTS < y % VARIANTS; });
        for (int c : group) {
            if (late()) break;
            size_t from = size();
            play("alone", {c}, false, true, true);
            auto now = called(from);
            bool yes = now.count(c) && now[c] == "crash";
            say("alone\t" + std::to_string(c) + "\t" + (yes ? "yes" : "no"));
            if (yes) break;
        }
    }
    // 1.26a's own (those the game has without UjAPI): each by itself, with UjAPI and
    // without: what crashed only with it, or never came back.
    std::set<int> check;
    for (auto &l : lines(start)) {
        if (l.rfind("plain\t", 0) == 0 && l.ends_with("\tok")) check.insert(atoi(l.c_str() + 6));
        if (l.rfind("culprit\t", 0) == 0 && l.find(',') == string::npos && !l.ends_with("\tlost")) check.insert(atoi(l.c_str() + 8));
    }
    std::set<string> original;
    for (auto &d : CommonJ(folder + L"original.j").natives) original.insert(d.name);
    for (int c : check) for (bool ujapi : {false, true}) {
        if (late() || !original.count(common.natives[size_t(c / VARIANTS)].name)) break;
        size_t from = size();
        p = play("by itself", {c}, false, ujapi);
        auto one = called(from);
        string how = p.end != DONE ? ends[p.end] : one.count(c) ? one[c] : "?";
        say((ujapi ? "with\t" : "without\t") + std::to_string(c) + "\t" + how);
    }
    bool whole = todo.empty() && !late();
    say(string("end\t") + (whole ? "complete" : "out of time") + "\t" + std::to_string(made) + "\t" + std::to_string(planned));
    return whole ? 0 : 4;
}
