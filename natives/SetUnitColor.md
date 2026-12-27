<title>SetUnitColor</title>
<declaration>native SetUnitColor takes unit whichUnit, playercolor whichColor returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets a unit's player color accent (tinting).

> [!PARAM] whichUnit
> Unit to modify.

> [!PARAM] whichColor
> Set to this player's color.

> [!NOTE]
> If the unit has a special effect attached, the new tinting is applied to the effect's model too.

> [!BUG]
> Visual bug (tested v1.32.10): if you create two units of the same type (Normal and Colored)
> and set Colored's color to a different color, then clicking between the two units
> will not change the portrait color. The portrait will only update correctly if you
> deselect the unit. 

> [!PATCH] Blizzard 1.00

> [!EFFECT] write