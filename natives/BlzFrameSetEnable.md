<title>BlzFrameSetEnable</title>
<declaration>native BlzFrameSetEnable takes framehandle frame, boolean enabled returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Turns on/off Interactivity/Events of frame.
A disabled frame is transparent to the mouse (can click on things behind it) and can have a different color/texture/frame than in enabled state.
The frame's Tooltip is still shown on hover.
(false) Removes KeyboardFocus.

> [!BUG]
> Do not call this native on `String` or `Texture` children of a SimpleFrame;
> doing so can crash the game.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> For controls (buttons, check boxes, sliders, edit boxes, popup menus, `TEXT`) and SimpleFrame buttons. Any other frame stays as it is, with a line in wc3-run's log. `BlzFrameClick` doesn't click a disabled one.

> [!PATCH] jvm 0.1