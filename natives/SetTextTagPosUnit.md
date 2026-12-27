<title>SetTextTagPosUnit</title>
<declaration>native SetTextTagPosUnit takes texttag t, unit whichUnit, real heightOffset returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the position of a text tag to the current position of a unit without following it around.

> [!PARAM] t
> The text tag to modify.

> [!PARAM] whichUnit
> The unit to move the text tag to.

> [!PARAM] heightOffset
> z offset added.

> [!NOTE]
> The absolute z coordinate is computed by terrain height at (x, y) + fly height of `whichUnit` + max z extent of the model of `whichUnit`. This also considers
> model scaling changes from 'Bloodlust' but not from `SetUnitScale` (since `SetUnitScale` does not affect the model extents). Later changes to the terrain height,
> fly height or model are not reacted to.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write