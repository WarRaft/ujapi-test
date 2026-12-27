<title>ItemPoolAddItemType</title>
<declaration>native ItemPoolAddItemType takes itempool whichItemPool, integer itemId, real weight returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Adds an item-id to the itempool.

> [!PARAM] whichItemPool
> The itempool to add the item to.

> [!PARAM] itemId
> The rawcode of the item.
> An invalid itemId (like 0) can be added & rolled.

> [!PARAM] weight
> The weight of the item.
> The weight determines how likely it is for the item to be chose by `PlaceRandomItem`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write