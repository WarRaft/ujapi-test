<title>SetUnitFacing</title>
<declaration>native SetUnitFacing takes unit whichUnit, real facingAngle returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Makes the unit slowly turn around on the spot to look at new direction.

To make the unit turn immediately, use `BlzSetUnitFacingEx`.

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] facingAngle
> Unit facing in degrees.
>
> * 0   = East
> * 90  = North
> * 180 = West
> * 270 = South
> * -90 = South (wraps around)

> [!NOTE]
> While the unit is moving, calling this function will have no effect. 
> This also means that if called in a fast loop, some of the SetUnitFacing commands will be ignored
> and the turning won't look as you expect.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write