<title>DestroyDefeatCondition</title>
<declaration>native DestroyDefeatCondition takes defeatcondition whichCondition returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Destroys a defeat condition.

> [!PARAM] whichCondition
> The defeatcondition to be destroyed.

> [!NOTE]
> The defeat condition will only stop showing after the quest is reselected,
> the quest menu is re-opened, or when an update is forced (see `ForceQuestDialogUpdate`).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write