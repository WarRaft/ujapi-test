<title>TriggerRegisterUnitStateEvent</title>
<declaration>native TriggerRegisterUnitStateEvent takes trigger whichTrigger, unit whichUnit, unitstate whichState, limitop opcode, real limitval returns event</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!BUG]
> These events leak 1 internal object every time this event is dispatched.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write