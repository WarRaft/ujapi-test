<title>DecUnitAbilityLevel</title>
<declaration>native DecUnitAbilityLevel takes unit whichUnit, integer abilcode returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Decreases the level of a unit's ability by 1. The level will not go below 1.

Returns the new ability level.

> [!PARAM] whichUnit
> The unit with the ability.

> [!PARAM] abilcode
> The four digit rawcode representation of the ability.

> [!NOTE]
> It's not possible to reduce the level of a building ability like 'AHbu'. See `GetUnitAbilityLevel`.

> [!NOTE]
> See: `UnitRemoveAbility` to remove an ability from unit

> [!PATCH] Blizzard 1.17a

> [!EFFECT] write