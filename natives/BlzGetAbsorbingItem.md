<title>BlzGetAbsorbingItem</title>
<declaration>constant native BlzGetAbsorbingItem takes nothing returns item</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

For EVENT_PLAYER_UNIT_PICKUP_ITEM, returns the item absorbing the picked up item in case it is stacking.
Returns null if the item was a powerup and not a stacking item.

> [!EVENT]
> EVENT_PLAYER_UNIT_PICKUP_ITEM

> [!PATCH] Blizzard 1.32.10.18820

> [!EFFECT] read