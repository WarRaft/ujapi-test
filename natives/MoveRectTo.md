<title>MoveRectTo</title>
<declaration>native MoveRectTo takes rect whichRect, real newCenterX, real newCenterY returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Changes the minimum and maximum point of a rectangle to make it centered around the
specified point. Thus it moves the rectangle to a new position.

> [!BUG]
> This can be used to move the rectangle outside of the map bounds, bypassing
> the limiting checks.

> [!NOTE]
> See: `Rect`, `SetRect`, `SetRectFromLoc`, `MoveRectToLoc`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write