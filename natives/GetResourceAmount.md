<title>GetResourceAmount</title>
<declaration>native GetResourceAmount takes unit whichUnit returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the amount of available gold in a gold mine. The amount can be negative, which is practically the same as 0.

> [!PARAM] whichUnit
> Add gold to this gold mine unit.

> [!NOTE]
> See `SetResourceAmount` for edge-case descriptions. Also: `SetResourceAmount`, `AddResourceAmount`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read