<title>MoveRectToLoc</title>
<declaration>native MoveRectToLoc takes rect whichRect, location newCenterLoc returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Changes the minimum and maximum point of a rectangle to make it centered around the
specified point. Thus it moves the rectangle to a new position.

Does nothing if either location is null or invalid.

> [!BUG]
> This can be used to move the rectangle outside of the map bounds, bypassing
> the limiting checks.

> [!NOTE]
> See: `Rect`, `SetRect`, `SetRectFromLoc`, `MoveRectTo`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write