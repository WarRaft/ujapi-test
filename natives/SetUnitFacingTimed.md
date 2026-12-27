<title>SetUnitFacingTimed</title>
<declaration>native SetUnitFacingTimed takes unit whichUnit, real facingAngle, real duration returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Makes the unit slowly turn around on the spot to look at new direction,
the turn speed can be modified with `duration`.

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] facingAngle
> New angle in degrees (direction), see: `SetUnitFacing`.

> [!PARAM] duration
> Value >= 0 and < 1: same turn speed as `SetUnitFacing`.
>
> Values >= 1 seem to be applied like a multiplier, slowing down the turn speed.

> [!NOTE]
> Not affected by `GetUnitTurnSpeed`/`SetUnitTurnSpeed`.

> [!NOTE]
> If `duration < 0.1`, while the unit is moving, calling this function will have no effect.

> [!BUG]
> For `duration == 0.5` the footman plays the running animation while turning.
>
> ```lua
> uf1 = CreateUnit(Player(0), FourCC("hfoo"), -128, 0, 90)
> uf2 = CreateUnit(Player(0), FourCC("hfoo"), 128, 0, 90)
>
> SetUnitFacing(uf1, -90)
> SetUnitFacingTimed(uf2, -90, 0.5)
> ```

> [!BUG]
> For `duration` values other than zero, the final angle is different
> than the requested angle, even when called repeatedly.
>
> ```lua
> SetUnitFacing(uf1, 90)
> SetUnitFacingTimed(uf2, 90, 1) --> final angle = 96.91184 (expected 90)
> ```

> [!PATCH] Blizzard 1.00

> [!EFFECT] write