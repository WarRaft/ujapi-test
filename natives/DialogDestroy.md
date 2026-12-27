<title>DialogDestroy</title>
<declaration>native DialogDestroy takes dialog whichDialog returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Destroys the dialog and frees the handle.

Due to a bug, you must first hide the dialog for all players (who have it open).

> [!BUG]
> If you destroy a dialog that is still shown, it will no longer show **but**
> the player who had it open will be unable to interact with the game. Everything will be still
> disabled, all menus and units unclickable.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write