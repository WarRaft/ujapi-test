<title>ResumeTimer</title>
<declaration>native ResumeTimer takes timer whichTimer returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!NOTE]
> Has no effect if passed timer is running.

> [!BUG]
> If passed timer is paused or has expired, launches it for `TimerGetRemaining`,
> and after this time is elapsed, launches it again for `TimerGetTimeout`.
> After that passed timer is stopped even if it is periodic.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write