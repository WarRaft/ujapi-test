<title>CreateDefeatCondition</title>
<declaration>native CreateDefeatCondition takes nothing returns defeatcondition</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a defeat condition globally displayed for every enabled quest above the description text field of the quest menu.

> [!NOTE]
> Defeat conditions tell players what conditions would warrant a defeat.
> Note that this function will only display text. To put the condition in effect,
> you would need additional triggering (i.e. registering when a unit dies to end the game).
> This updates all quests with the list of defeat condition descriptions.
> To actually set the text use `DefeatConditionSetDescription`.

> [!NOTE]
> Each defeat condition has a hyphen "-" symbol prepended.

> [!NOTE]
> Defeat conditions share the text field with quest items (see `QuestCreateItem`),
> but they are rendered below quest items, regardless if they were created earlier than the items.

> [!NOTE]
> Defeat conditions are rendered in the order in which they were created.

> [!NOTE]
> The defeat condition will only be rendered after the quest is reselected, the quest menu is re-opened, or
> when an update is forced (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write