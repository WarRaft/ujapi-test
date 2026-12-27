<title>GetUnitLoc</title>
<declaration>constant native GetUnitLoc takes unit whichUnit returns location</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!BUG]
> If the unit is loaded into a zeppelin this will not return the position
> of the zeppelin but the last position of the unit before it was loaded into
> the zeppelin.

> [!PATCH] Blizzard 1.00

> [!EFFECT] create