<title>QuestSetIconPath</title>
<declaration>native QuestSetIconPath takes quest whichQuest, string iconPath returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the icon of a quest displayed next to the title in the quest menu.

> [!PARAM] whichQuest
> The quest to modify.

> [!PARAM] iconPath
> The path of the new icon.

> [!NOTE]
> This will only show if the quest is enabled (see `QuestSetEnabled`) and discovered (see `QuestSetDiscovered`).

> [!NOTE]
> When a null or empty icon path is set, the quest icon will render as a fallback full green graphic.

> [!NOTE]
> A null or empty icon path is set on default.

> [!NOTE]
> The icon path of a quest will only be re-rendered after the quest menu is re-opened or when an update is forced
> (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write