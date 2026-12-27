<title>SetUnitPosition</title>
<declaration>native SetUnitPosition takes unit whichUnit, real newX, real newY returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets new unit location, respecting pathing rules like terrain.

> [!NOTE]
> This cancels the orders of the unit by issuing order "stop" (851972). This is done to force-teleport the unit to a valid pathing position.
> If you want to move a unit without canceling its orders use `SetUnitX`/`SetUnitY`.

> [!NOTE]
> See: `SetUnitX` (with example code), `SetUnitPositionLoc`

> [!PATCH] Blizzard 1.00

> [!EFFECT] write