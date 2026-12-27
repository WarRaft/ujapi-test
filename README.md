# ujapi-test

Tests of [UjAPI](https://github.com/UnryzeC/UjAPI)'s natives (Warcraft III
1.26a), in C++ inside the real game on Windows, and a copy of the natives'
posts on [warraft.org](https://warraft.org/declarations), kept true by them.

## The way of work

1. `tools/fetch.sh [tag | folder]`: the latest release (or a build not
   released yet, from its folder) into `release/<tag>/` (not in git), its
   `common.j` with it, compared with the game's own (`original/common.j`,
   1.26a's): `natives/origin.tsv` says where each native is from, and
   `git diff` of it what a new release brought.
2. `tools/natives.sh pull`: the site's posts into `natives/<Name>.md`, each a
   post's whole source. What's edited here is never written over.
3. `./tests.sh [-t <seconds>] [<native>...]`: the tests in the VM, all of
   `common.j` or only those named, then the report: `report/REPORT.md` (in
   Russian), with `results.tsv` and the crashes' `dumps/`. `report/` is emptied
   first, and isn't in git.
4. What a test found is written into the native's `.md`;
   `tools/natives.sh status` lists the files edited, with the post and its
   `rev`: only those are sent (the site's MCP: `edit_post`, `propose_edit`,
   `create_post` for a new one), then `pull` again, then the commit.

`tools/natives.sh check`: natives with no post, declarations that differ from
the release's `common.j` (in the report too).

## Where a native is from (`natives/origin.tsv`)

- `1.26a`: the game's own `common.j` has it.
- `Blizzard`: a later version of the game's has it (its post's `[!PATCH]
  Blizzard`), here it's made by UjAPI.
- `UjAPI`: UjAPI's own.

The last column has 1.26a's declaration, if UjAPI's differs in types.

## What is tested

- **Registered**, with the signature `common.j` declares: every native.
- **Called** three times each (`src/host/smoke.cpp`): normal arguments, made
  up by their types and names; null, 0; -1 and a string of 3000. A crash in
  the call is caught and the calls go on; a game that hangs, stops running
  the map or crashes later is ended, and a new one goes on from the next call.
  Whom to blame for what came later is found by halves.
- **Confirmed**: what crashed is called again in the other order, without
  UjAPI (1.26a's natives: does the game crash too?), and each place once more
  in a game where nothing was called before.
- **Behaving right**: only what has a `TEST` in `src/tests/`.

Natives that name files are given only names of ours. The game is a copy in
the VM's `C:\Games\ujapi-test\WC3`.

## At a glance

- `src/launcher/`: starts the game with `UjAPI.dll` and `tests.dll` in it,
  as its debugger, without `UjAPILauncher.exe` (its pipe's message is ours).
- `src/host/`: `tests.dll`. `game.h` calls a native by name, its signature
  checked; `test.h` has `TEST`, `EQ`, `NEAR`, `OK`; `host.cpp` does the
  launcher's plan; `natives.h` reads `common.j`; `smoke.cpp` makes arguments.
- `src/tests/*.cpp`: `TEST(<the native's name>)`.
- `map/`: the map (`wc3.bni`, built by ../wc3-rs); its timer calls
  `Preloader("ujapi-tests")`, whose place `tests.dll` takes.
- `tools/report.cpp`: the report.
- `natives/site.tsv`: each post's id, `rev` and the hash of its text as pulled.

## To be decided

What the site's posts say otherwise than `common.j` (v1.1.42.422). Nothing of
it is changed on the site until decided.

- [ ] `GroupAddUnit`, `GroupRemoveUnit`: `returns boolean` on the site, with
  what's returned described; `returns nothing` in 1.26a's `common.j` and in
  UjAPI's. Add a note to the two posts that in 1.26a and UjAPI they return
  `nothing`, or leave them as they are?
- [ ] 401 declarations differ only by the arguments' names or by `constant`
  (`tools/natives.sh check` lists them). Whose to keep: the site's or
  UjAPI's?
- [ ] 341 natives of later Blizzard patches that UjAPI adds to 1.26a: their
  posts don't say UjAPI has them. Mark them, and how?

## Needs

macOS with `gh`, `cmake`, `mingw-w64`, ../storm-rs, ../wc3-rs; the VM as
`ssh wc3vm`, its user logged in, 1.26a in `C:\Games\WC3` (../wc3-run
`tests/windows/README.md`).

## Found out

- The natives are found by the game thread's TLS: `Natives_Find` from another
  thread closes the game.
- They are registered anew between a map's `config` and `main`.
- UjAPI.dll's pipe is its launcher's to make, and of bytes: it reads a length
  first, which fails in a pipe of messages.
- war3.exe soon refuses to be opened by others: only `CreateProcess`'s handle
  goes on working.
- A native's string argument is an object of the game's table of strings: a
  made-up one crashes `SubString`. The table moves as it grows, so objects are
  asked for right before the call.
- After a crash caught in a game, others may come of it: only one seen in a
  new game counts.
- `ConsolePause` runs `cmd /c pause`, which outlives the game and holds the
  files it had open: the game runs in a job.
- A dump needs the process opened anew, which the game forbids: its access list
  is taken off first.
- `DefineStartLocation(-1, x, y)` (and `...Loc`) writes x and y over the
  game's players 10 and 11: `SetPlayerAlliance`, `UnitDamageTarget` and others
  then crash at `Game.dll+41b423`, without UjAPI too. Not called.
- `NewSoundEnvironment(null)` crashes the game, without UjAPI too, if the
  environment wasn't changed for 5 seconds; sooner, it only puts the change
  off. Not called.
