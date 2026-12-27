<title>GetTriggerUnit</title>
<declaration>constant native GetTriggerUnit takes nothing returns unit</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns handle to unit which triggered the most recent event when called from
within a trigger action function. Returns `null` handle when used incorrectly.

> [!NOTE]
> Can be used in `TriggerRegisterDeathEvent` if the dead widget is actually
> a unit.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read