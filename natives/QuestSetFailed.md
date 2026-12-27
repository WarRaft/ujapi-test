<title>QuestSetFailed</title>
<declaration>native QuestSetFailed takes quest whichQuest, boolean failed returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets a quest failed or unfailed.

> [!PARAM] whichQuest
> The quest to modify.

> [!PARAM] failed
> The new failed state.

> [!NOTE]
> Quests are unfailed on default.

> [!NOTE]
> The failed state of a quest will only be re-rendered after the quest menu is re-opened or when an update is forced
> (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write