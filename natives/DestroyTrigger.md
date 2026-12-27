<title>DestroyTrigger</title>
<declaration>native DestroyTrigger takes trigger whichTrigger returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!BUG]
> Do not destroy the current running Trigger (when waits are involved) as
> it can cause handle stack corruption as documented [here](http://www.wc3c.net/showthread.php?t=110519).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write