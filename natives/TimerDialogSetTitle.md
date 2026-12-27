<title>TimerDialogSetTitle</title>
<declaration>native TimerDialogSetTitle takes timerdialog whichDialog, string title returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the shown dialog title. Replaces the default "Remaining" text.

> [!PARAM] whichDialog
> target dialog.

> [!PARAM] title
> new title.

> [!NOTE]
> Depending on font and version, there's enough space to display
> 14 full-width characters like "@" (at character). If the text is wider,
> it is shortened and an ellipsis "..." is shown at the end.

> [!NOTE]
> See: `TimerDialogSetTitle`, `TimerDialogSetTitleColor`, `TimerDialogSetTimeColor`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write