<title>GetUnitAttackTimerTimeByIndex</title>
<declaration>native GetUnitAttackTimerTimeByIndex takes unit whichUnit, integer timerIndex, integer timeType returns real</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

TimerIndex: 0 - React | 1 - Cooldown | 2 - Damage Point (delay) | 3 - Backswing | 4 - Guard | 5 - Acquire | 6 - In Combat | 7-15 - Unpathable Target.

TimeType: 0 - Timeout/Duration | 1 - Period | 2 - Remaining | 3 - Elapsed (this cannot be set)

> [!PATCH] UjAPI 1.1.33.319

> [!EFFECT] read