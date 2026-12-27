<title>UnitAddAbility</title>
<declaration>native UnitAddAbility takes unit whichUnit, integer abilityId returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Adds the ability to target unit. Can be used to add an ability to any hero.
The added ability is level 1 and without a cooldown.

Returns:

- true if the addition was successful (hero did not have this ability before)
- false otherwise (hero already has this ability)

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] abilityId
> Abilities' raw code identifier.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write