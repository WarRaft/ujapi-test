<title>BlzFrameGetParent</title>
<declaration>native BlzFrameGetParent takes framehandle frame returns framehandle</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Returns the frame's current parent.

> [!BUG]
> Calling this on a top-level frame can crash the game.

> [!NOTE]
> The first call that returns a parent not yet known to the map script
> consumes a handle ID. Acquire it for all players before using it inside
> local-only UI code.

> [!ASYNC]

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> A frame with no parent gives `null`, and so does a SimpleFrame's `String` or `Texture`. The framehandle is the one `BlzGetFrameByName` or `BlzGetOriginFrame` gives for the same frame; it isn't one of the game's handles, so asking in one player's game alone shifts no handle ids.

> [!PATCH] jvm 0.1