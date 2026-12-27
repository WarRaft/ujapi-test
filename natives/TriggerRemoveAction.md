<title>TriggerRemoveAction</title>
<declaration>native TriggerRemoveAction takes trigger whichTrigger, triggeraction whichAction returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Removes an action from a trigger.

> [!BUG]
> If the actions of the trigger are currently running and the removed action was still pending to be called, it will still be called unless
> there is a `TriggerSleepAction` after the `TriggerRemoveAction`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write