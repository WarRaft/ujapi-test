// Every native of common.j called, with arguments made up by their types and
// names (smoke.cpp): normal ones; nothing (null, 0, ""); edges (-1, a very
// long string, real handles).
#pragma once
#include "natives.h"
#include "shared.h"
#include <cstdint>

void smoke_begin(const CommonJ &j, Shared *to);
// The call made: what it answered; throws game::Error when it can't be
// (`skip: ...`, an argument that can't be made).
std::string smoke(int call, uint32_t code);
extern void (*smoke_begun)(); // told once the arguments are there, before the call
extern std::string smoke_arguments; // those of the call, as JASS would have them
void smoke_after(); // what the call was given is removed, if it's still there
