<title>TimerGetRemaining</title>
<declaration>native TimerGetRemaining takes timer whichTimer returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!NOTE]
> Returns remaining time of passed timer while timer is running or paused by `PauseTimer`.

> [!BUG]
> After non-periodic timer expires, this function returns remaining time that was at last pause of this timer.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read