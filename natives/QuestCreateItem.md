<title>QuestCreateItem</title>
<declaration>native QuestCreateItem takes quest whichQuest returns questitem</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a new item/requirement for a quest displayed above the description text field of the quest
in the quest menu.

> [!PARAM] whichQuest
> The quest to add the requirement to.

> [!NOTE]
> Each quest item has a hyphen "-" symbol prepended.

> [!NOTE]
> Quest items are rendered in the order they were created.

> [!NOTE]
> There seems to be no reasonable limit to how many quest items a quest can contain. But the text field has limited
> height. If it does not fit otherwise, the text field will become scrollable. Still, at some point, when having too many
> quest items, it cannot be scrolled precisely enough to be able to scroll exactly to all of the items.

> [!NOTE]
> Quest items share the text field with defeat conditions (see `CreateDefeatCondition`).

> [!NOTE]
> The quest item will only be rendered after the quest is reselected, the quest menu is re-opened, or
> when an update is forced (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write