<title>QuestItemSetDescription</title>
<declaration>native QuestItemSetDescription takes questitem whichQuestItem, string description returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the description of a quest item.

> [!PARAM] whichQuestItem
> The quest item to modify.

> [!PARAM] description
> The new description.

> [!NOTE]
> Quest item descriptions are null or empty string on default.

> [!NOTE]
> A null or empty string quest item description will still render as an empty bullet point.

> [!NOTE]
> The quest item description will only be re-rendered after the quest is reselected, the quest menu is re-opened, or
> when an update is forced (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write