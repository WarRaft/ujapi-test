<title>GroupEnumUnitsOfPlayer</title>
<declaration>native GroupEnumUnitsOfPlayer takes group whichGroup, player whichPlayer, boolexpr filter returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Clears a group and then adds units of matching player to it.

Does nothing if `whichGroup` or `whichPlayer` is null.

> [!PARAM] whichGroup
> The group to be modified.

> [!PARAM] whichPlayer
> The player whose units to consider for adding units.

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

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait