// What tests.dll tells the launcher while it runs (a file mapping).
#pragma once
#include <cstdint>
#define SHARED_NAME L"Local\\ujapi-test"
struct Shared {
    volatile int32_t call;     // the call begun last, -1 none
    volatile int32_t inside;   // 1 while it's being made (a crash is then caught)
    volatile uint32_t script;  // counts the map's timer
    volatile uint32_t window;  // counts the window's timer
    volatile int32_t done;     // the plan is done, and what was to come after it came
    volatile uint32_t thread;  // the game's thread
    volatile uint32_t bottom;  // the stack where a native was called: its own is above
    char making[96];           // an argument being made: by which native
};
