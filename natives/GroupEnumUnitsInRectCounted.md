<title>GroupEnumUnitsInRectCounted</title>
<declaration>native GroupEnumUnitsInRectCounted takes group whichGroup, rect r, boolexpr filter, integer countLimit returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Clears a group and then adds units located within given rect to it.

Does nothing if `whichGroup` or rect `r` is null.

> [!PARAM] whichGroup
> The group to be modified.

> [!PARAM] r
> The rect in which units are considered.

> [!PARAM] filter
> A filter function that is run for each considered unit.

> [!PARAM] countLimit
> Maximum amount of units to be considered. (Does not work)

> [!NOTE]
> See `GroupEnumUnitsInRect`

> [!BUG]
> The `countLimit` parameter does not work, all units will be considered regardless of the value of `countLimit`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait