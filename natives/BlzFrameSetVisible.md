<title>BlzFrameSetVisible</title>
<declaration>native BlzFrameSetVisible takes framehandle frame, boolean visible returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Sets visibility of a frame and its children.

> [!BUG]
> Do not call this native on `String` or `Texture` children of a SimpleFrame;
> doing so can crash the game. Show or hide their owning SimpleFrame instead.

> [!PARAM] visible
> true is visible, false is invisible.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!PATCH] jvm 0.1