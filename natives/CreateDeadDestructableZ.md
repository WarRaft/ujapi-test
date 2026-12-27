<title>CreateDeadDestructableZ</title>
<declaration>native CreateDeadDestructableZ takes integer objectid, real x, real y, real z, real face, real scale, integer variation returns destructable</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates the dead version of a destructable elevating at the coordinates ( x , y , z ).

Returns handle to created destructable, or null on failure.

> [!NOTE]
> When no longer needed, use `RemoveDestructable` to remove it from the game and avoid leaks
> (remember to null local variables in Jass).

> [!NOTE]
> If the destructable has no animations, it will show the destructable's default
> form. If it has a death animation, but no decay animation, then the object will
> be created in memory but will not visibly appear.

> [!PARAM] objectid
> The rawcode of the destructable to be created.

> [!PARAM] x
> The x-coordinate of the destructable.

> [!PARAM] y
> The y-coordinate of the destructable.

> [!PARAM] z
> The z-coordinate of the destructable.

> [!PARAM] face
> Rotation, destructable facing in degrees.
>
> * 0   = East
> * 90  = North
> * 180 = West
> * 270 = South
> * -90 = South (wraps around)

> [!PARAM] scale
> The X-Y-Z scaling value of the destructable.

> [!PARAM] variation
> The integer representing the variation of the destructable to be created.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write