<title>SetDestructableMaxLife</title>
<declaration>native SetDestructableMaxLife takes destructable d, real max returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets new maximum hitpoints.

Current hitpoints are always scaled by relative factor of currentHp*ratioMaxHp (see "permanent" parameter of `SetHeroStr`).

> [!NOTE]
> A value of (+- n.5) is always rounded towards +infinity. Otherwise normal rounding.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write