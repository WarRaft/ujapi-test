<title>BlzSetSpecialEffectPositionLoc</title>
<declaration>native BlzSetSpecialEffectPositionLoc takes effect whichEffect, location loc returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the effect's absolute X and Y map position based on given location.

> [!NOTE]
> Does not apply if the effect is attached to some model's attachment point (remains 0.0).

> [!BUG]
> In 1.36.2 (and earlier?) it will set the X and Y coordinates,
> but reset Z to the original spawn height of the effect (spawn height does account for terrain and walkable elevating doodads).

> [!NOTE]
> See: `BlzSetSpecialEffectPosition`

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write