<title>UnitAddItemToSlotById</title>
<declaration>native UnitAddItemToSlotById takes unit whichUnit, integer itemId, integer itemSlot returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a new item of type `itemId`
and puts it in unit's inventory in slot specified by `itemSlot`.
If the slot is occupied or invalid (<0 or >6, or higher than unit's max slots),
it is dropped on the ground at unit's position instead.

This function works in two steps:

1. Spawn the item if both `whichUnit` and `itemId` are valid and exist
2. Attempt to put the item in unit's inventory at specified slot.
If the slot is occupied or unit is dead then the item is dropped on the ground
at unit position.

Returns:

- true if the item was successfully placed in unit's inventory
- false otherwise: slot occupied, unit cannot carry items, itemId/unit/itemSlot invalid etc.

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] itemId
> Item's raw code identifier.

> [!PARAM] itemSlot
> Slot number (zero-based, i.e. 0 to 5).

> [!NOTE]
> See: `UnitAddItemById`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write