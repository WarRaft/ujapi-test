<title>BlzFrameGetChild</title>
<declaration>native BlzFrameGetChild takes framehandle frame, integer index returns framehandle</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Returns a direct child frame at a zero-based index. Valid indices are `0` to
`BlzFrameGetChildrenCount(frame) - 1`. `String` and `Texture` SimpleFrame
children are not included.

> [!BUG]
> This native performs no bounds checking. An invalid index can crash the
> game.

> [!BUG]
> In affected 1.32 builds, acquiring a frame through `BlzFrameGetChild`
> before acquiring the same frame through `BlzGetOriginFrame` can make the later
> origin-frame lookup return an invalid handle.

> [!NOTE]
> Default UI child counts and indices can change with game state. Prefer
> named frames or origin frames when available.

> [!NOTE]
> The first call that returns a child not yet known to the map script
> consumes a handle ID. Acquire it for all players before using it inside a
> `GetLocalPlayer()` block.

> [!ASYNC]

> [!PATCH] Blizzard 1.32.10.18820

> [!EFFECT] write

## jvm

> [!NOTE]
> Children are in the order they were put there. An index out of bounds gives `null`. The framehandle is the one `BlzGetFrameByName` or `BlzGetOriginFrame` gives for the same frame, in whichever order they are asked; a child without a name keeps its own when another child is moved or destroyed. It isn't one of the game's handles, so asking in one player's game alone shifts no handle ids.

> [!PATCH] jvm 0.1