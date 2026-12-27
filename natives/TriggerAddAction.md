<title>TriggerAddAction</title>
<declaration>native TriggerAddAction takes trigger whichTrigger, code actionFunc returns triggeraction</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Adds an action to be called when the given trigger is fired through registered events or through `TriggerExecute`.

> [!NOTE]
> More than one action can be added to the trigger. The actions run in the order they were added.

> [!NOTE]
> The same function can be used more than once on the same trigger.

> [!NOTE]
> Actions wait for their forerunner to finish. So if there are `TriggerSleepAction`s, subsequent actions will be delayed accordingly.

> [!NOTE]
> If an action execution crashes, subsequent actions will be unaffected and still be called.

> [!BUG]
> If an action execution crashes after a `TriggerSleepAction` in the same action execution, subsequent actions will not be run.

> [!NOTE]
> New actions added to the trigger during the execution of the actions won't be subject for execution for this run.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write