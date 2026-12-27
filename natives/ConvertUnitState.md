<title>ConvertUnitState</title>
<declaration>constant native ConvertUnitState takes integer i returns unitstate</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns unitstate, first index is 0. 

It is used to define the constants representing unit state. Accepts any integer, the unitstate reference is always the same for a given integer.

**Example:** `constant unitstate UNIT_STATE_MAX_MANA = ConvertUnitState(3)`

> [!PARAM] i
> The integer representation of the unitstate.

> [!NOTE]
> See: `GetUnitState`, `SetUnitState`.

> [!PURE]

> [!PATCH] Blizzard 1.00