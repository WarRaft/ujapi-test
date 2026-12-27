<title>GetUnitState</title>
<declaration>constant native GetUnitState takes unit whichUnit, unitstate whichUnitState returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns unit's current unit state as an absolute value.

**Example:** Retrieve a unit's current/max HP and mana:

    call GetUnitState(myUnit, UNIT_STATE_MAX_MANA) // returns 285.0

> [!NOTE]
> See: `SetUnitState`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read