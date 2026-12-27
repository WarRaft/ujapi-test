<title>SetRect</title>
<declaration>native SetRect takes rect whichRect, real minx, real miny, real maxx, real maxy returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Changes a rectangle's minimum and maximum points that define it.

The rectangle size and coordinates are limited to valid map coordinates, see
`GetWorldBounds`.

> [!BUG]
> You can't create your own rectangle that would match the dimensions
> of `GetWorldBounds`. The maxX and maxY will be smaller by `32.0` than that of
> the world bounds.

> [!NOTE]
> See: `Rect`, `SetRectFromLoc`, `MoveRectTo`, `MoveRectToLoc`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write