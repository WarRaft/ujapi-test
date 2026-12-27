<title>GetTriggerExecCount</title>
<declaration>constant native GetTriggerExecCount takes trigger whichTrigger returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the count of how often this trigger was executed.

A trigger is evaluated each time it is called. A trigger is executed each time it is called and passes the condition. If the condition is not met, the execution count is not incremented.

> [!NOTE]
> See: `ResetTrigger`, `GetTriggerEvalCount`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read