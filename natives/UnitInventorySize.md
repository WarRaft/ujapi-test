<title>UnitInventorySize</title>
<declaration>native UnitInventorySize takes unit whichUnit returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns amount of inventory slots for unit (0 to `bj_MAX_INVENTORY` inclusive).
Returns zero if unit is invalid or has no inventory.

> [!PARAM] whichUnit
> Target unit.

> [!PATCH] Blizzard 1.17a

> [!EFFECT] write