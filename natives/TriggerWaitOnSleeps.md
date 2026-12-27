<title>TriggerWaitOnSleeps</title>
<declaration>native TriggerWaitOnSleeps takes trigger whichTrigger, boolean flag returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Marks the given trigger to wait/no longer wait for `TriggerSleepAction`s in sub trigger executions started via `TriggerExecuteWait`.
Since this is an attribute of the execution rather than the trigger object, this affects future runs of the given trigger, and not
those already started.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write