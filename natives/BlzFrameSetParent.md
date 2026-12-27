<title>BlzFrameSetParent</title>
<declaration>native BlzFrameSetParent takes framehandle frame, framehandle parent returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

> [!BUG]
> In some cases, changing the parent after setting MDX model with `BlzFrameSetModel` can speed up the animations of the model.

> [!BUG]
> For Frame-family frames, this native does not remove the frame from the old
> parent's child list. The frame then belongs to both parents, which can misalign
> its clickable area from its visual position. Create the frame under its final
> parent instead. SimpleFrames do not have this dual-parent bug.

> [!BUG]
> Setting a frame's parent to itself or one of its descendants creates a
> cycle and can crash the game.

> [!BUG]
> Do not call this native on `String` or `Texture` children of a SimpleFrame;
> doing so can crash the game. Do not mix Frame and SimpleFrame families.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> The frame leaves its old parent's children and comes last among the new one's. A SimpleFrame goes under a SimpleFrame or `ORIGIN_FRAME_GAME_UI`, a Frame under a Frame. Refused, with a line in wc3-run's log and nothing changed: a frame under itself or a child of its, the two families mixed, a `String` or `Texture`. Kept and saved like `BlzCreateFrame`'s, in the same order: a child taken out of a frame destroyed after is there after a load too.

> [!PATCH] jvm 0.1