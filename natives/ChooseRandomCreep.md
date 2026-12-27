<title>ChooseRandomCreep</title>
<declaration>native ChooseRandomCreep takes integer level returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the rawcode ID of a random unit of the specified level. The unit chosen
will come from the set of units that include or are assigned to the base tileset
of the map. Passing a level of -1 is equivalent to picking a creep of any level.
If there are no units of the specified level, the returned value is 0.

> [!PARAM] level
> The level of the units to choose from.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write