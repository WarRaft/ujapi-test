<title>TimerDialogSetTitleColor</title>
<declaration>native TimerDialogSetTitleColor takes timerdialog whichDialog, integer red, integer green, integer blue, integer alpha returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the timer-dialogs color.

See: `TimerDialogSetTitle`, `TimerDialogSetTimeColor`.

> [!PARAM] whichDialog
> The timerdialog.

> [!PARAM] red
> 0-255 red color (value mod 256).

> [!PARAM] green
> 0-255 green color (value mod 256).

> [!PARAM] blue
> 0-255 blue color (value mod 256).

> [!PARAM] alpha
> (unused) 0-255 transparency, please set to 255.
> A value of 0 is complete transparency, while a value of 255 is complete opacity.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write