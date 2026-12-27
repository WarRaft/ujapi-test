<title>GroupEnumUnitsInRange</title>
<declaration>native GroupEnumUnitsInRange takes group whichGroup, real x, real y, real radius, boolexpr filter returns nothing</declaration>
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
>
> If it is `null` (`nil` in Lua), all considered units will be added to the group.

> [!NOTE]
> Includes dead units (e.g. corpses, not yet removed from map).
>
> Does not include:
>
> - Hidden units
> - locust units, they cannot be spatially enumerated.

> [!NOTE]
> Within the filter function, the considered unit can be accessed with `GetFilterUnit`.

> [!NOTE]
> The filter function must return true (a truthy value in Lua) in order to add the unit to the group.

> [!NOTE]
> The units are added consecutively to the group between filter runs, not in bulk after all filter runs were processed.

> [!NOTE]
> In terms of running the filter function, units are processed in a certain order. The playing field is divided into
> sectors of 256x256, i.e., {[minX=0, minY=0, maxX=256, maxY=256], [minX=256, minY=0, maxX=512, maxY=256],
> [minX=0, minY=256, maxX=256, maxY=512], [minX=256, minY=256, maxX=512, maxY=512], ...}. The game keeps track what units are
> in what sector and the order in which they were added. The filters run from bottom to top sectors as an outer loop and
> from left to right sectors as an inner loop. Within each sector, the units are processed in reverse order in which they
> were added to the sector.

> [!NOTE]
> The origin of the unit must be within the area of the circle to be considered. The collision size of the unit
> does not matter.

> [!NOTE]
> See: `GroupEnumUnitsInRect`, `GroupEnumUnitsInRangeOfLoc`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait