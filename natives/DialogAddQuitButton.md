<title>DialogAddQuitButton</title>
<declaration>native DialogAddQuitButton takes dialog whichDialog, boolean doScoreScreen, string buttonText, integer hotkey returns button</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a menu button that will exit the game for the player who clicks it.
Returns a handle of button.

See the detailed description in `DialogAddButton`.

> [!PARAM] whichDialog
> Target dialog to add the button to.

> [!PARAM] doScoreScreen
> When a button with `true` is pressed, you quit the map and see the end game leaderboards.
>
> When a button with `false` is pressed, you quit the map to game's main menu.

> [!PARAM] buttonText
> Custom text.

> [!PARAM] hotkey
> Integer value of the ASCII upper-case character for the hotkey.
> Example: "F" = 70.

> [!PATCH] Blizzard 1.01

> [!EFFECT] write