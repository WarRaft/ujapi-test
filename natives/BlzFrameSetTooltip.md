<title>BlzFrameSetTooltip</title>
<declaration>native BlzFrameSetTooltip takes framehandle frame, framehandle tooltip returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Frame tooltip is visible when hovered with the mouse. Otherwise tooltip will be hidden.

tooltip is limited to 4:3, but not its children.
SimpleFrame tooltips are not hidden with this call.
frame and tooltip have to be from the same Family (Frames/SimpleFrames).
tooltip can only serve one frame.
It's not possible to undo this.

> [!BUG]
> Crashes the game, on hover, when done twice (same pair).

> [!BUG]
> Frames should not be used as tooltips for simple Frames (Crash on PTR 1.31).

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> The tooltip is hidden at once, a SimpleFrame too, and may be set again; `null` takes it off. Of SimpleFrames, only a `SIMPLEBUTTON` has one. A frame may be a SimpleFrame's tooltip, and the other way round.

> [!NOTE]
> It's shown in the game of the player whose mouse is over the frame alone: `BlzFrameIsVisible(tooltip)` isn't the same in every player's game, and a map's common logic by it desyncs them.

> [!PATCH] jvm 0.1