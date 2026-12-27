<title>GroupEnumUnitsOfTypeCounted</title>
<declaration>native GroupEnumUnitsOfTypeCounted takes group whichGroup, string unitname, boolexpr filter, integer countLimit returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Clears a group and then adds units of matching internal name to it.

Does nothing if `whichGroup` is null or the resulting unit type ID is invalid (`-1`).

> [!PARAM] whichGroup
> The group to be modified.

> [!PARAM] unitname
> The internal name of the unit definition to consider for adding units. For original unit definitions, this equals the `name` property in `units/unitui.slk`, for custom unit definitions, it equals "custom_" + fourcc (e.g., "custom_h000").

> [!PARAM] filter
> A filter function that is run for each considered unit.

> [!PARAM] countLimit
> Maximum amount of units to be considered. (Does not work)

> [!NOTE]
> See `GroupEnumUnitsOfType`

> [!BUG]
> Causes irregular behavior when used with large numbers.

> [!NOTE]
> *Probably* `countLimit` doesn't work similar to `GroupEnumUnitsInRangeCounted`. Instead see `GroupEnumUnitsOfType`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait