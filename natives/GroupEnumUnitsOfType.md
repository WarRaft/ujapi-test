<title>GroupEnumUnitsOfType</title>
<declaration>native GroupEnumUnitsOfType takes group whichGroup, string unitname, boolexpr filter returns nothing</declaration>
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

> [!NOTE]
> In contrast to spatial GroupEnum-functions, this function enumerates units with locust.

> [!NOTE]
> Within the filter function, the considered unit can be accessed with `GetFilterUnit`.

> [!NOTE]
> The filter function must return true (a truthy value in Lua) in order to add the unit to the group.

> [!NOTE]
> If the filter function is `null` (`nil` in Lua), all considered units will be added to the group.

> [!NOTE]
> The units are added consecutively to the group between filter runs, not in bulk after all filter runs were processed.

> [!NOTE]
> In terms of running the filter function, units are processed in reverse order in which they were created on the map.

> [!NOTE]
> Dependency equivalents are not considered. Querying Crypt Fiends ("cryptfiend") won't enumerate
> Burrowed Crypt Fiends ("cryptfiendmorph") and vice versa.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait