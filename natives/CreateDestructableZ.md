<title>CreateDestructableZ</title>
<declaration>native CreateDestructableZ takes integer objectid, real x, real y, real z, real face, real scale, integer variation returns destructable</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates an elevated destructable at the coordinates ( x, y, z ).

Returns handle to created destructable, or null on failure.

> [!NOTE]
> When no longer needed, use `RemoveDestructable` to remove it from the game and avoid leaks
> (remember to null local variables in Jass).

> [!NOTE]
> Map position of destructables with pathing texture is grid-aligned by 32.

> [!PARAM] objectid
> The rawcode of the destructable to be created.

> [!PARAM] x
> The map x-coordinate of the destructable.

> [!PARAM] y
> The map y-coordinate of the destructable.

> [!PARAM] z
> The map z-coordinate of the destructable.

> [!PARAM] face
> Rotation, destructable facing in degrees.
>
> * 0   = East
> * 90  = North
> * 180 = West
> * 270 = South
> * -90 = South (wraps around)

> [!PARAM] scale
> The X-Y-Z scaling multiplier of the destructable. Default: `1.0`

> [!PARAM] variation
> The integer representing the variation of the destructable to be created.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write