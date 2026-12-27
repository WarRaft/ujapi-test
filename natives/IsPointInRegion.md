<title>IsPointInRegion</title>
<declaration>native IsPointInRegion takes region whichRegion, real x, real y returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Checks whether a point is contained within a region.

> [!PARAM] whichRegion
> The region to check.

> [!PARAM] x
> The x-coordinate of the cell to check.

> [!PARAM] y
> The y-coordinate of the cell to check.

> [!NOTE]
> The passed coordinates rounded down to a multiple of 32 are the minimum coordinates of the cell. E.g., (32, 32),
> (40, 40) and (63, 63) all yield the cell [minX=32, minY=32, maxX=64, maxY=64], (-64, -64), (-40, -40) and (-32, -32)
> all yield the cell [minX=-64, minY=-64, maxX=-32, maxY=-32].

> [!NOTE]
> Returns false if `whichRegion` is null.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read