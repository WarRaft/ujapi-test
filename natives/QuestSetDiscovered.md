<title>QuestSetDiscovered</title>
<declaration>native QuestSetDiscovered takes quest whichQuest, boolean discovered returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets a quest discovered or undiscovered.

> [!PARAM] whichQuest
> The quest to modify.

> [!PARAM] discovered
> The new discovered state.

> [!NOTE]
> Undiscovered quests do not show their icon (see `QuestSetIconPath`) in the quest menu but rather a fallback
> question mark icon.

> [!NOTE]
> Undiscovered quests do not show their title (see `QuestSetTitle`) in the quest menu but rather a fallback
> "Undiscovered Quest" title.

> [!NOTE]
> Undiscovered quests do not show their description (see `QuestSetDescription`) in the quest menu but rather a
> fallback "Quest Not Yet Discovered" description.

> [!NOTE]
> Quests are discovered on default.

> [!NOTE]
> The discovered state of a quest will only be re-rendered after the quest menu is re-opened or when an update is forced
> (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write