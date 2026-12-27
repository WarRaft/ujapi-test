<title>SetUnitState</title>
<declaration>native SetUnitState takes unit whichUnit, unitstate whichUnitState, real newVal returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Set unit's unit state to a new absolute value.

**Example:** Set unit's max mana to 105 MP.

    call SetUnitState(myUnit, UNIT_STATE_MAX_MANA, 105.0)

> [!NOTE]
> See: `GetUnitState`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write