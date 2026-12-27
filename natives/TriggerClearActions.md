<title>TriggerClearActions</title>
<declaration>native TriggerClearActions takes trigger whichTrigger returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Removes all actions from a trigger.

> [!BUG]
> If the actions of the trigger are currently running, hereby removed actions still pending to be called will still be called. In contrast to
> `TriggerRemoveAction`, this will be the case regardless if there is a `TriggerSleepAction` after `TriggerClearActions` or not.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write