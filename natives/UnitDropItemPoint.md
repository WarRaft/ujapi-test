<title>UnitDropItemPoint</title>
<declaration>native UnitDropItemPoint takes unit whichUnit, item whichItem, real x, real y returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Issues an immediate order for the unit to go to point (x,y) and drop the item there.

If the unit cannot reach the point, it will run up to closest location and stop there,
without dropping the item.

Returns:

- true if item was found in inventory of unit and an order was issued.
- false if unit/item invalid, unit is paused and cannot take orders etc.

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] whichItem
> Handle to item instance.

> [!PARAM] x
> X map coordinate.

> [!PARAM] y
> Y map coordinate.

> [!NOTE]
> See: `UnitDropItemSlot`, `UnitDropItemTarget`.

> [!PATCH] Blizzard 1.17a

> [!EFFECT] write