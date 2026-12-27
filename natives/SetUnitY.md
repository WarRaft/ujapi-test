<title>SetUnitY</title>
<declaration>native SetUnitY takes unit whichUnit, real newY returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets unit's Y map coordinate.

This is a low level call and ignores all pathing (until unit moves again or is issued a movement order).

> [!NOTE]
> If the unit has movementspeed of zero the unit will be moved but the model
> of the unit will not move.

> [!NOTE]
> This does not cancel orders of the unit. `SetUnitPosition` does cancel orders.

> [!NOTE]
> See: `SetUnitX` (with example code), `SetUnitPositionLoc`

> [!PATCH] Blizzard 1.00

> [!EFFECT] write