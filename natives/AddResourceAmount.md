<title>AddResourceAmount</title>
<declaration>native AddResourceAmount takes unit whichUnit, integer amount returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Adds the amount of available gold to a gold mine. The amount can be negative, which is practically the same as 0.

> [!PARAM] whichUnit
> Add gold to this gold mine unit.

> [!PARAM] amount
> The amount of gold to add to the unit.

> [!NOTE]
> See `SetResourceAmount` for edge-case descriptions. Also: `SetResourceAmount`, `GetResourceAmount`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write