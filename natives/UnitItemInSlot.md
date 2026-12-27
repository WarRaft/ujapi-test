<title>UnitItemInSlot</title>
<declaration>native UnitItemInSlot takes unit whichUnit, integer itemSlot returns item</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns a handle to item in slot number `itemSlot` of the specified unit.

Returns null otherwise:
when there's no item in slot, no slot (less than 6 slots), invalid slot number, invalid unit.

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] itemSlot
> Slot number (zero-based, i.e. 0 to 5).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write