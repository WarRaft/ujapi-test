<title>BlzFrameSetAlpha</title>
<declaration>native BlzFrameSetAlpha takes framehandle frame, integer alpha returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Affects child-Frames, when they don't have an own Alpha.

> [!NOTE]
> Apply alpha after the frame has been parented, anchored and sized. Alpha
> set on a bare frame can be reset by later layout or parent changes.

> [!NOTE]
> A shown, enabled frame can still intercept mouse input at alpha `0`.
> Disable it or hide it when it should not block frames behind it.

> [!BUG]
> Do not call this native on `String` or `Texture` children of a SimpleFrame;
> doing so can crash the game.

> [!PARAM] alpha
> 0 to 255.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> Sets the frame's children's alpha too, over their own. Works on a SimpleFrame, its `String` and `Texture`. A number out of 0 to 255 is taken as the nearest of them.

> [!PATCH] jvm 0.1