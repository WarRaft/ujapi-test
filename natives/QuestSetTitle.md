<title>QuestSetTitle</title>
<declaration>native QuestSetTitle takes quest whichQuest, string title returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the title of a quest displayed in the list in the quest menu and above the description box when the quest
is selected.

> [!PARAM] whichQuest
> The quest to modify.

> [!PARAM] title
> The new title.

> [!NOTE]
> The title of a quest will only be re-rendered after the quest menu is re-opened or when an update is forced
> (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write