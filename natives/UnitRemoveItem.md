<title>UnitRemoveItem</title>
<declaration>native UnitRemoveItem takes unit whichUnit, item whichItem returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

If the target unit carries the item, it is removed from the inventory and dropped at unit's position.

Nothing happens if unit or item instance is invalid.

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] whichItem
> Handle to item instance.

> [!NOTE]
> See `UnitRemoveItemFromSlot` to drop an item from a specific slot.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write