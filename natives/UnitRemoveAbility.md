<title>UnitRemoveAbility</title>
<declaration>native UnitRemoveAbility takes unit whichUnit, integer abilityId returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Removes the ability from target unit.

Returns:

- true if the removal was successful (hero did have this ability before)
- false otherwise (hero does not have this ability)

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] abilityId
> Abilities' raw code identifier.

> [!BUG]
> Removing non-interrupt abilities like divine shield while they're being
> cast (at the EVENT_PLAYER_UNIT_SPELL_EFFECT point), and while the caster is
> moving, will cause the caster to become unresponsive to new commands until
> they reach their ordered move point. 

> [!NOTE]
> See `UnitModifySkillPoints`/`ModifyHeroSkillPoints` to grant a hero skill points.

> [!NOTE]
> All different building ability codes like 'AHbu', 'ANbu' are considered equivalent. For example, removing 'AHbu' on a unit with only 'ANbu' would remove 'ANbu' instead.
> See `GetUnitAbilityLevel`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write