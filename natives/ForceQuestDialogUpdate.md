<title>ForceQuestDialogUpdate</title>
<declaration>native ForceQuestDialogUpdate takes nothing returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Forces an update of the quest menu, allowing to re-render changes even if the quest menu is already open or if a changed
quest is already selected.

> [!NOTE]
> If there was no quest selected priorly or if the selected quest has been destroyed or disabled, the first
> enabled quest will be selected if available.

> [!NOTE]
> This is useful for multiplayer, as in singleplayer the game is paused while the quest menu is open.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write