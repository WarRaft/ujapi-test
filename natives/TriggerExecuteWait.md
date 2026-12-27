<title>TriggerExecuteWait</title>
<declaration>native TriggerExecuteWait takes trigger whichTrigger returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Does the same as `TriggerExecute` but if the caller has been marked with `TriggerWaitOnSleeps` before its
execution, it will additionally wait for `TriggerSleepAction`s of the callee, so this really ensures that
the callee has finished. If there was a `TriggerSleepAction`, there will be a short delay before returning.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait