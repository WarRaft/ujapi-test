<title>SetRectFromLoc</title>
<declaration>native SetRectFromLoc takes rect whichRect, location min, location max returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Changes a rectangle's minimum and maximum points (that define it) to those specified
by `min` and `max` locations.

Does nothing if either location is null or invalid.

> [!BUG]
> You can't create your own rectangle that would match the dimensions
> of `GetWorldBounds`. The maxX and maxY will be smaller by `32.0` than that of
> the world bounds.

> [!NOTE]
> See: `Rect`, `SetRect`, `MoveRectTo`, `MoveRectToLoc`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write