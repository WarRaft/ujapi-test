<title>BlzGetItemAbilityByIndex</title>
<declaration>native BlzGetItemAbilityByIndex takes item whichItem, integer index returns ability</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!NOTE]
> There are cases when an item has two active abilities attached and which ability
> is considered the "default" one for casting is unspecified.
> For example, there's a report where a unit who dies and respawns has the item's ability order changed.
> This order can be shuffled (or reset?) by dropping and picking up the item.

> [!NOTE]
> See: `BlzGetItemAbility`

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] read