<title>QuestSetRequired</title>
<declaration>native QuestSetRequired takes quest whichQuest, boolean required returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets a quest required or optional adding to main quests or optional quests in the quest menu.

> [!PARAM] whichQuest
> The quest to modify.

> [!PARAM] required
> The new required state. `true` for required/main quest, `false` for non-required/optional quest.

> [!NOTE]
> Quests are required on default.

> [!NOTE]
> The required state of a quest will only be re-rendered after the quest menu is re-opened or when an update is forced
> (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write