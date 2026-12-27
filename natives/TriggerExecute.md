<title>TriggerExecute</title>
<declaration>native TriggerExecute takes trigger whichTrigger returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Calls the actions of a trigger in a new execution context. Control will return to the caller when the
trigger has finished or has been suspended via `TriggerSleepAction`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait