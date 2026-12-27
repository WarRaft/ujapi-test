<title>QuestSetEnabled</title>
<declaration>native QuestSetEnabled takes quest whichQuest, boolean enabled returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Enables or disables a quest, showing or hiding it in the quest menu.

> [!PARAM] whichQuest
> The quest to modify.

> [!PARAM] enabled
> The new enabled state. `true` for enabled/showing, `false` for disabled/hiding.

> [!NOTE]
> Quests created earlier show further up in the lists in the quest menu.

> [!NOTE]
> Quests are enabled on default.

> [!NOTE]
> When the quest that is currently selected in the quest menu is disabled, opening the quest menu will try to select
> the next enabled quest (from any of the required or optional quest lists).

> [!BUG]
> Disabling the last remaining enabled quest will not disable the quest menu and it will
> still display the last rendered quest description.

> [!NOTE]
> The enabled state of a quest will only be re-rendered after the quest menu is re-opened or when an update is forced
> (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write