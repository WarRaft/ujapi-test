<title>BlzSetUnitAbilityManaCost</title>
<declaration>native BlzSetUnitAbilityManaCost takes unit whichUnit, integer abilId, integer level, integer manaCost returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Set manacost of an ability (at ability level) for a unit.
Works as expected, so you can dynamically calculate the mana cost.

> [!BUG]
> v1.29.2: Crashes when loading a saved game after this function was used on a unit. Confirmed as fixed as of v1.31.1.
> Crash likely related to `BlzSetUnitAbilityCooldown`.

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write