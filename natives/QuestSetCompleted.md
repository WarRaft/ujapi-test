<title>QuestSetCompleted</title>
<declaration>native QuestSetCompleted takes quest whichQuest, boolean completed returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets a quest completed or incompleted.

> [!PARAM] whichQuest
> The quest to modify.

> [!PARAM] completed
> The new completed state.

> [!NOTE]
> Completed quests show an extra label "Completed" in the title of the quest in the quest menu. The "Completed"
> label trumps the "Failed" label (see `QuestSetFailed`), i.e., when a quest is both completed and failed, it only shows
> the "Completed" label, but, otherwise, the states are independent from each other.

> [!NOTE]
> Quests are incompleted on default.

> [!NOTE]
> The completed state of a quest will only be re-rendered after the quest menu is re-opened or when an update is forced
> (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write