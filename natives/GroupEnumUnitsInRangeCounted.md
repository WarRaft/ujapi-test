<title>GroupEnumUnitsInRangeCounted</title>
<declaration>native GroupEnumUnitsInRangeCounted takes group whichGroup, real x, real y, real radius, boolexpr filter, integer countLimit returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Clears a group and then adds units within given radius of map coordinates to it.

Does nothing if `whichGroup` is null.

> [!PARAM] whichGroup
> The group to be modified.

> [!PARAM] x
> X map coordinate.

> [!PARAM] y
> Y map coordinate.

> [!PARAM] radius
> Radius in map units.

> [!PARAM] filter
> A filter function that is run for each considered unit.

> [!PARAM] countLimit
> Maximum of amount of units to be considered. (Does not work)

> [!BUG]
> Causes irregular behavior when used with large numbers.

> [!BUG]
> `countLimit` does not work, tested in 1.32.10.18067. Therefore behaves like `GroupEnumUnitsInRange` adding all units in range.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait