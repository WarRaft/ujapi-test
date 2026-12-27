<title>BlzFrameSetScale</title>
<declaration>native BlzFrameSetScale takes framehandle frame, real scale returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Affects child-Frames, when they don't have an own Scale.

> [!NOTE]
> Setting a negative scale value may result in the frame being mirrored on both axes.

> [!BUG]
> Do not call this native on `String` or `Texture` children of a SimpleFrame;
> doing so can crash the game.

> [!NOTE]
> Scaling can break a custom font. Set the scale after creating the frame
> and setting its text and font.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> The frame's children get the same scale, also those with one of their own: the scale set last counts. Works on a `String` and a `Texture`, and with a font set before or after it. A scale of `0.0` or less is refused, with a line in wc3-run's log.

> [!PATCH] jvm 0.1