<title>UnitDropItemSlot</title>
<declaration>native UnitDropItemSlot takes unit whichUnit, item whichItem, integer slot returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Moves an item inside unit's inventory to specified slot.
If this slot contains an item, their positions are swapped.

This is the same as if you'd right-click an item in game to move it to a different slot.

Returns:

- true if the move was successful, even if moving an item to its current slot (no change)
- false if unit/item invalid, item not in inventory, invalid item slot specified

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] whichItem
> Handle to item instance.

> [!PARAM] slot
> Move to this slot.

> [!PATCH] Blizzard 1.17a

> [!EFFECT] write