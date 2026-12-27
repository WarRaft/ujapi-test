<title>BlzSetUnitAbilityCooldown</title>
<declaration>native BlzSetUnitAbilityCooldown takes unit whichUnit, integer abilId, integer level, real cooldown returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Changes(set) an ability’s cooldown at runtime for a specific unit.

> [!PARAM] whichUnit
> Target unit (handle).

> [!PARAM] abilId
> Rawcode of ability.

> [!PARAM] level
> Ability level.

> [!PARAM] cooldown
> New cooldown.

> [!NOTE]
> Cooldown is a real, which means that it supports negative and positive numbers with decimals, in this case setting it to negative allows you to reduce an ability’s cooldown.

> [!NOTE]
> It does not reduce the cooldown if the ability is currently on CD, it will have its new cooldown after the CD is over though.

> [!BUG]
> v1.29.2: Crashes when loading a saved game after this function was used on a unit.
> Probably fixed as of v1.31.1 like with `BlzSetUnitAbilityManaCost`.

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write