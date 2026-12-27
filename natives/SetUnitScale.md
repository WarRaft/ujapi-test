<title>SetUnitScale</title>
<declaration>native SetUnitScale takes unit whichUnit, real scaleX, real scaleY, real scaleZ returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!PARAM] scaleX
> This is actually the scale for *all* dimensions.

> [!PARAM] scaleY
> This parameter is not taken into account.

> [!PARAM] scaleZ
> This parameter is not taken into account.

> [!BUG]
> Only takes scaleX into account and uses scaleX for all three dimensions.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write