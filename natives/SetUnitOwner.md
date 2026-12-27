<title>SetUnitOwner</title>
<declaration>native SetUnitOwner takes unit whichUnit, player whichPlayer, boolean changeColor returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Changes ownership of a unit.

> [!PARAM] whichUnit
> Unit to modify.

> [!PARAM] whichPlayer
> The unit's new owner.

> [!PARAM] changeColor
> True to update unit's tinting color to new owner's color, false to leave old color.

> [!NOTE]
> New color is only applied if the unit really changed ownership from one player to another.

> [!NOTE]
> Reforged: The HP bar will always have the color of its owner player, regardless of `changeColor`.

> [!NOTE]
> See: `GetOwningPlayer`, `Player`, `SetUnitColor`, `BlzSetSpecialEffectColorByPlayer`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write