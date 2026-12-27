<title>BlzFrameGetChildrenCount</title>
<declaration>native BlzFrameGetChildrenCount takes framehandle frame returns integer</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Returns the number of direct child frames. `String` and `Texture` SimpleFrame
children are not included.

> [!NOTE]
> The count of default UI children can change with local game state, for
> example when a multiboard, leaderboard or quest dialog is created. Do not use
> hard-coded default-frame child indices without controlling that state.

> [!ASYNC]

> [!PATCH] Blizzard 1.32.10.18820

> [!EFFECT] write

## jvm

> [!NOTE]
> The game's children count too, not only the map's. A frame that isn't there, a `String` or a `Texture` gives `0`.

> [!PATCH] jvm 0.1