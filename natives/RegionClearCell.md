<title>RegionClearCell</title>
<declaration>native RegionClearCell takes region whichRegion, real x, real y returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Removes a single cell from a region.

> [!PARAM] whichRegion
> The region to be modified.

> [!PARAM] x
> The x-coordinate of the cell to be removed.

> [!PARAM] y
> The y-coordinate of the cell to be removed.

> [!NOTE]
> Cells are 32x32 world units and aligned with multiples of 32 in each direction (smallest grid in World Editor).

> [!NOTE]
> The passed coordinates rounded down to a multiple of 32 are the minimum coordinates of the cell. E.g., (32, 32),
> (40, 40) and (63, 63) all yield the cell [minX=32, minY=32, maxX=64, maxY=64], (-64, -64), (-40, -40) and (-32, -32)
> all yield the cell [minX=-64, minY=-64, maxX=-32, maxY=-32].

> [!PATCH] Blizzard 1.00

> [!EFFECT] write