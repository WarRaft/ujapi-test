<title>DialogDisplay</title>
<declaration>native DialogDisplay takes player whichPlayer, dialog whichDialog, boolean flag returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Open/close the dialog for the target player.

Since the dialogs are created for all players, they are hidden by default. Then you display the
dialog to players who should see and interact with it.

> [!PARAM] whichPlayer
> Target player to whom to show the dialog.

> [!PARAM] whichDialog
> Target dialog.

> [!PARAM] flag
> `true` to show (or refresh), `false` to hide.

> [!NOTE]
> Technically, because every player knows about each dialog,
> cheaters could interact with dialogs that are invisible to them.

> [!NOTE]
> Dialogs can not be shown at map-init. Use a wait or a zero-timer to
> display it as soon as possible.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write