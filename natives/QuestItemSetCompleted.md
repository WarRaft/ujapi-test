<title>QuestItemSetCompleted</title>
<declaration>native QuestItemSetCompleted takes questitem whichQuestItem, boolean completed returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the completed state of a quest item.

> [!PARAM] whichQuestItem
> The quest item to modify.

> [!PARAM] completed
> The new completed state. `true` for completed, `false` for incompleted.

> [!NOTE]
> Quest items are incompleted on default.

> [!NOTE]
> The quest item completed state will only be re-rendered after the quest is reselected, the quest menu is re-opened, or
> when an update is forced (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write