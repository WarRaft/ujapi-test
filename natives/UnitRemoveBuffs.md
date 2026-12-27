<title>UnitRemoveBuffs</title>
<declaration>native UnitRemoveBuffs takes unit whichUnit, boolean removePositive, boolean removeNegative returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Removes all buffs matching criteria from a given unit.

> [!PARAM] whichUnit
> The unit to modify.

> [!PARAM] removePositive
> Should be true if positive buffs should be included.

> [!PARAM] removeNegative
> Should be true if negative buffs should be included.

> [!NOTE]
> This is like calling `UnitRemoveBuffsEx(whichUnit, removePostive, removeNegative, false, false, true, true, false)`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write