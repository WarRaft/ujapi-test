<title>DefeatConditionSetDescription</title>
<declaration>native DefeatConditionSetDescription takes defeatcondition whichCondition, string description returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the description of a defeat condition.

> [!PARAM] whichCondition
> The defeatcondition to be modified.

> [!PARAM] description
> The new description.

> [!NOTE]
> The description is shown above the description of every enabled quest in the quest menu in the same text field
> as quest items (see `QuestCreateItem`).

> [!NOTE]
> The defeat condition description will only be re-rendered after the quest is reselected,
> the quest menu is re-opened, or when an update is forced (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write