<title>UnitHasItem</title>
<declaration>native UnitHasItem takes unit whichUnit, item whichItem returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns true if unit has this specific instance of item somewhere in inventory.
Returns false otherwise (null unit, item not found in inventory, null item etc).

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] whichItem
> Handle to item instance.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read