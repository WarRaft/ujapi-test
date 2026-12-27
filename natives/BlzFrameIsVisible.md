<title>BlzFrameIsVisible</title>
<declaration>native BlzFrameIsVisible takes framehandle frame returns boolean</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Returns visibility status of frame.

> [!BUG]
> Do not call this native on `String` or `Texture` children of a SimpleFrame;
> doing so can crash the game.

> [!PARAM] frame
> Target frame.

> [!ASYNC]

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> A Frame's own visibility (not its parents'), a SimpleFrame's own; a
> SimpleFrame's `String` or `Texture` gives `true` (no crash): it has none of
> its own, show or hide its SimpleFrame.

> [!PATCH] jvm 0.1