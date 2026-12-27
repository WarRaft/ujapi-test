<title>BlzGetTriggerPlayerMouseY</title>
<declaration>native BlzGetTriggerPlayerMouseY takes nothing returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the Y coordinate (Cartesian System) of the ground location,
where the cursor points at. Only valid inside a mouse event trigger’s action/condition.

Returns {0, 0, surfaceZ} when pointing at certain "opaque" UI elements
like the top status bar with resources.
However minimap, the bottom half of the clock, and the entire bottom UI are transparent to the cursor
and show the correct coordinates.

Returns the max valid Y map coordinate when pointing outside of map bounds on any side.

> [!NOTE]
> The world coordinate will be a result of ray tracing based on current camera setup.
> Changing the camera setup does not affect the result until a new frame has been rendered locally.

> [!EVENT]
> EVENT_PLAYER_MOUSE_MOVE

> [!BUG]
> (confirmed v2.0.3.23175) Mouse events crash when registered and used during map initialization.

> [!NOTE]
> See: `EVENT_PLAYER_MOUSE_MOVE` (includes an example), `BlzGetTriggerPlayerMouseY`, `BlzGetTriggerPlayerMousePosition`

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] read