<title>TimerGetElapsed</title>
<declaration>native TimerGetElapsed takes timer whichTimer returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!NOTE]
> If passed timer is paused or has expired,
> this function returns `(TimerGetTimeout - TimerGetRemaining)`.

> [!BUG]
> If passed timer was resumed by `ResumeTimer`,
> this function returns amount of time elapsed after last resuming.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read