<title>SetResourceAmount</title>
<declaration>native SetResourceAmount takes unit whichUnit, integer amount returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the amount of available gold of a gold mine. The amount can be negative, which is practically the same as 0.

> [!PARAM] whichUnit
> Change amount of this gold mine unit.

> [!PARAM] amount
> The new gold amount.

> [!BUG]
> If the final value, after adding a negative amount, will be less than zero, then it
> will display the correct negative amount, but mining won't yield any gold.
> If peasant enters a mine with 0 gold, it's destroyed and he stops next to mine.
> If peasant enters a mine with <0 gold, it's destroyed and he runs back to the castle.

> [!NOTE]
> See: `AddResourceAmount`, `GetResourceAmount`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write