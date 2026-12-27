<title>BlzHideOriginFrames</title>
<declaration>native BlzHideOriginFrames takes boolean enable returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Hides/Shows most of the default in-game UI.
Unaffected: Mouse, Command Buttons, Chat, Messages, TimerDialog, Multiboard, Leaderboard and ConsoleUIBackdrop.


(De)Activates some auto-repositioning of default frames (see: `BlzEnableUIAutoPosition`).

> [!BUG]
> Calling this native with `false` does not reliably restore every frame. On
> Reforged 2.0.1, the resource bar stays hidden.

> [!NOTE]
> Command and inventory buttons can reappear when unit selection changes.
> Custom UI that permanently hides them must hide them again after selection.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write