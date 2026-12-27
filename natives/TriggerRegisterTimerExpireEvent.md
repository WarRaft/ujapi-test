<title>TriggerRegisterTimerExpireEvent</title>
<declaration>native TriggerRegisterTimerExpireEvent takes trigger whichTrigger, timer t returns event</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Attach trigger to timer t. The trigger executes each time when timer expires.
Usually used on periodic timers.

Returns event, which is not used by GUI functions.

> [!NOTE]
> See: `GetExpiredTimer` to retrieve timer inside trigger's actions.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write