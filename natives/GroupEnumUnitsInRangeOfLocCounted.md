<title>GroupEnumUnitsInRangeOfLocCounted</title>
<declaration>native GroupEnumUnitsInRangeOfLocCounted takes group whichGroup, location whichLocation, real radius, boolexpr filter, integer countLimit returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Clears a group and then adds units within given radius of location to it.

Does nothing if `whichLocation` is null.

Alias for: `GroupEnumUnitsInRangeCounted(whichGroup, GetLocationX(whichLocation), GetLocationY(whichLocation), radius, filter, countLimit)`

> [!PARAM] whichGroup
> The group to be modified.

> [!PARAM] whichLocation
> Center location of the circle within which units should be considered.

> [!PARAM] radius
> Radius in map units.

> [!PARAM] filter
> A filter function that is run for each considered unit.

> [!PARAM] countLimit
> Maximum amount of units to be considered. (Does not work)

> [!NOTE]
> See `GroupEnumUnitsInRangeOfLoc`.

> [!BUG]
> Causes irregular behavior when used with large numbers.

> [!NOTE]
> *Probably* `countLimit` doesn't work similar to `GroupEnumUnitsInRangeCounted`. Instead see `GroupEnumUnitsInRangeOfLoc`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait