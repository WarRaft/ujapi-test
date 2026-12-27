<title>TimerDialogSetRealTimeRemaining</title>
<declaration>native TimerDialogSetRealTimeRemaining takes timerdialog whichDialog, real timeRemaining returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the timer dialog countdown to specified time and decouples it from the
provided timer in `CreateTimerDialog`.

> [!PARAM] whichDialog
> target dialog.

> [!PARAM] timeRemaining
> new time in seconds.

> [!NOTE]
> For example if the dialog was created with a periodic timer, it would
> reset the countdown like the timer when it reaches zero.
>
> Once you set a custom time with this function, it will no longer follow the
> timer. Once it reaches zero, it'll stay at zero.

> [!NOTE]
> There's no way to retrieve the internal timer value or to have an event
> trigger.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write