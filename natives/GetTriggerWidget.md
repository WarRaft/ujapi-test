<title>GetTriggerWidget</title>
<declaration>constant native GetTriggerWidget takes nothing returns widget</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the target widget (that caused the trigger-event) inside a trigger action.
Otherwise returns null.

> [!NOTE]
> Only works in triggers that operate on actual `widget` type, like `TriggerRegisterDeathEvent`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read