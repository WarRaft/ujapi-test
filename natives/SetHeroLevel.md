<title>SetHeroLevel</title>
<declaration>native SetHeroLevel takes unit whichHero, integer level, boolean showEyeCandy returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the hero to chosen level.

The level can only be increased; lowering the level does nothing.
Further, the level will not exceed the hero's maximum level set in WorldEditor.

> [!PARAM] whichHero
> The target hero unit.

> [!PARAM] level
> New level of the hero.

> [!PARAM] showEyeCandy
> False to hide level-up effects, true to show.
> The level-up effects include: floating experience gain text, sound and a visual effect.

> [!BUG]
> Making a hero level up using this function (or via other means) will reset the skillpoint modification caused by `UnitModifySkillPoints` if the amount of skillpoints
> is beyond the amount of ability levels that can still be learned. See `UnitModifySkillPoints`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write