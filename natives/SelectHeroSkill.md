<title>SelectHeroSkill</title>
<declaration>native SelectHeroSkill takes unit whichHero, integer abilcode returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Spends a skill point of the hero to learn a skill.
If the requirements are not met, does nothing.
This is equivalent to clicking the red plus button in game and choosing a skill.

Requirements:

1. The hero has an unspent skill point
2. The skill is available for learning (not level-locked etc.)

> [!PARAM] whichHero
> Target hero.

> [!PARAM] abilcode
> Abilities' raw code identifier.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write