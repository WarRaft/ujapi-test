<title>BlzSetSpecialEffectY</title>
<declaration>native BlzSetSpecialEffectY takes effect whichEffect, real y returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the effect's absolute Y map position (north/south).

> [!NOTE]
> Does not apply if the effect is attached to some model's attachment point (remains 0.0).

> [!BUG]
> In 1.29-?? it will set the Y coordinate, but reset the X and Z to where it was spawned in.

> [!BUG]
> In 1.36.2 it will set the Y coordinate,
> but reset Z to the original spawn height of the effect (spawn height does account for terrain and walkable elevating doodads).

> [!NOTE]
> See: `BlzSetSpecialEffectPosition`

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write