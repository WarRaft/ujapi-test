<title>SetFogStateRadius</title>
<declaration>native SetFogStateRadius takes player forWhichPlayer, fogstate whichState, real centerx, real centerY, real radius, boolean useSharedVision returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets target player's fog of war data in the specified circle area.

Individual player's fog state is a reflection of player's map exploration progress:
which areas were explored or still hidden; which are fogged (not visible); which are
visible. What is visible in game is a combination of personal fog state & fog modifiers.

> [!PARAM] forWhichPlayer
> Target player.

> [!PARAM] whichState
> Change fog to this type. See `fogstate` for type explanation.

> [!PARAM] centerx
> X-coordinate of the circle center.

> [!PARAM] centerY
> Y-coordinate of the circle center.

> [!PARAM] radius
> Circle's radius (from center to its edge).

> [!PARAM] useSharedVision
> If true, apply new state to player and whoever player shares their vision.
> If false, apply only to player themself.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write