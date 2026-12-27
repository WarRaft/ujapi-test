<title>RectFromLoc</title>
<declaration>native RectFromLoc takes location min, location max returns rect</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns new rectangle as defined by two locations: `min` (bottom-left) and
`max` (top-right).

The rectangle size and coordinates are limited to valid map coordinates, see
`GetWorldBounds`.

> [!BUG]
> You can't create your own rectangle that would match the dimensions
> of `GetWorldBounds`. The maxX and maxY will be smaller by `32.0` than that of
> the world bounds.

> [!NOTE]
> See: `Rect`, `RemoveRect`, `GetWorldBounds`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] create