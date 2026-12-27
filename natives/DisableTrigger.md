<title>DisableTrigger</title>
<declaration>native DisableTrigger takes trigger whichTrigger returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Disables the given trigger. A disabled trigger is not fired by the events registered on it but `TriggerEvaluate` and `TriggerExecute` can still be used.
This can be reversed with `EnableTrigger`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write