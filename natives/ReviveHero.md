<title>ReviveHero</title>
<declaration>native ReviveHero takes unit whichHero, real x, real y, boolean doEyecandy returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Revives a dead hero at target coordinates, with or without special effects.

Returns true if hero was dead and revived.
Returns false otherwise (hero alive, unit isn't a hero/doesn't exist etc.).

> [!PARAM] whichHero
> Target dead hero.

> [!PARAM] x
> X map coordinate.

> [!PARAM] y
> Y map coordinate.

> [!PARAM] doEyecandy
> True to revive with revival special effects, false without.
> Special effects include: sound, visual effect. 

> [!NOTE]
> If the unit has a food cost != 0 (greater or less than 0), for the revival to be successful, the owning player of the unit must not exceed the maximum food limit
> (including the revived unit's food cost), i.e., `PLAYER_STATE_RESOURCE_FOOD_USED` + unit's food cost <= `PLAYER_STATE_FOOD_CAP_CEILING`.

> [!NOTE]
> See: `ReviveHeroLoc`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write