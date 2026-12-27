<title>QuestSetDescription</title>
<declaration>native QuestSetDescription takes quest whichQuest, string description returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the description of a quest displayed when a quest is selected in the quest menu.

> [!PARAM] whichQuest
> The quest to modify.

> [!PARAM] description
> The new description.

> [!BUG]
> If `description` is null or an empty string, the quest is enabled (see `QuestSetEnabled`), and discovered
> (see `QuestSetDiscovered`), rendering the description of the quest (when selected) in the quest menu will crash the game.

> [!NOTE]
> The description of a quest will only be re-rendered after the quest menu is re-opened or when an update is forced
> (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write