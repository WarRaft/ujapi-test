<title>CreateQuest</title>
<declaration>native CreateQuest takes nothing returns quest</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a new quest.

> [!NOTE]
> Quests are enabled on default (see `QuestSetEnabled`).

> [!BUG]
> You should either immediately set the description of the quest to a non-null, non-empty string
> (see `QuestSetDescription`), disable it (see `QuestSetEnabled`), or set in undiscovered (see `QuestSetDiscovered`)
> to avoid the game crashing when the quest's description is trying to render in the quest menu.

> [!BUG]
> Do not use this in a global initialisation as it crashes the game there.

> [!NOTE]
> A new enabled quest will only show after the quest menu is re-opened or when an update is forced
> (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write