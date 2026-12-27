<title>DialogSetMessage</title>
<declaration>native DialogSetMessage takes dialog whichDialog, string messageText returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the menu title.

> [!PARAM] whichDialog
> Target dialog.

> [!PARAM] messageText
> New title.

> [!NOTE]
> If the dialog is not set (empty string), then no vertical space is reserved for it.
> The buttons start at the very top.

> [!NOTE]
> The new message shows up instantly, even when the menu is already open.

> [!NOTE]
> Unlike with buttons, if the message is too long it overflows to the left and right beyond the
> screen edges (it is centered).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write