<title>UnitRemoveItemFromSlot</title>
<declaration>native UnitRemoveItemFromSlot takes unit whichUnit, integer itemSlot returns item</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

If an item exists in the given slot, it is removed from the inventory and dropped at unit's position.

Returns the handle of dropped item when successful.
Returns null on failure (no item, invalid slot/unit).

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] itemSlot
> Slot number (zero-based, i.e. 0 to 5).

> [!NOTE]
> See `UnitRemoveItem` to drop an item by handle.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write