<title>BlzDestroyFrame</title>
<declaration>native BlzDestroyFrame takes framehandle frame returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Destroys a frame.

> [!BUG]
> Do not call this native on `String` or `Texture` children of a SimpleFrame;
> doing so can crash the game.

> [!NOTE]
> Never destroy a frame only for one local player. In multiplayer, create
> frames once for all players, then hide and reuse them instead of repeatedly
> destroying and recreating them.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> A SimpleFrame's `String` or `Texture` is refused (said in wc3-run's log; no crash). A frame destroyed is no longer found by name; what the script set and held on it is dropped. Kept as the rest: destroyed again on a loaded game's UI.

> [!PATCH] jvm 0.1