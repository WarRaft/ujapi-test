<title>BlzFrameSetLevel</title>
<declaration>native BlzFrameSetLevel takes framehandle frame, integer level returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

For Frame-family UI, reorders sibling frames that share the same parent. There
is no global z-index: changing a deeply nested frame's level cannot raise it
above an unrelated parent branch. Siblings at the same level follow creation
order.

For SimpleFrames, level orders the main SimpleFrame relative to other
SimpleFrames. It cannot move a SimpleFrame above Frame-family UI. SimpleFrame
`String` and `Texture` children have fixed internal layers.

> [!PARAM] level
> bigger number gives a higher position.

> [!BUG]
> In some cases, changing the level after setting alpha value with native `BlzFrameSetAlpha` can reset the alpha to 255 (fully opaque).

> [!BUG]
> Level values ​​above `9` for visible SimpleFrames crash the game.

> [!BUG]
> Do not call this native on `String` or `Texture` children of a SimpleFrame;
> doing so can crash the game.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> The frame keeps its alpha. A SimpleFrame's level out of 0 to 9 is taken as the nearest of them, and its children move by as many levels with it. A `String` or `Texture` stays as it is, with a line in wc3-run's log.

> [!PATCH] jvm 0.1