<title>IsUnitInRegion</title>
<declaration>native IsUnitInRegion takes region whichRegion, unit whichUnit returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Checks whether a unit is contained within a region.

> [!PARAM] whichRegion
> The region to check.

> [!PARAM] whichUnit
> The unit to check for.

> [!NOTE]
> Only checks the origin of the unit. Its collision size is not considered.

> [!NOTE]
> Returns false if `whichRegion` or `whichUnit` is null.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read