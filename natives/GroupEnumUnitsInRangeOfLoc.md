<title>GroupEnumUnitsInRangeOfLoc</title>
<declaration>native GroupEnumUnitsInRangeOfLoc takes group whichGroup, location whichLocation, real radius, boolexpr filter returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Clears a group and then adds units within given radius of location to it.

Does nothing if `whichLocation` is null.

Alias for: `GroupEnumUnitsInRange(whichGroup, GetLocationX(whichLocation), GetLocationY(whichLocation), radius, filter)`

> [!PARAM] whichGroup
> The group to be modified.

> [!PARAM] whichLocation
> Center location of the circle within which units should be considered.

> [!PARAM] radius
> Radius in map units.

> [!PARAM] filter
> A filter function that is run for each considered unit.

> [!NOTE]
> See `GroupEnumUnitsInRange`

> [!NOTE]
> If `whichLocation` is `null` (`nil` in Lua), no units will be added and the group won't be cleared.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait