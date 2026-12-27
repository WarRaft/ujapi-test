<title>IsLocationInRegion</title>
<declaration>native IsLocationInRegion takes region whichRegion, location whichLocation returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Checks whether a point is contained within a region.

> [!PARAM] whichLocation
> The location with the coordinates of the cell to be checked.

> [!NOTE]
> Returns false if `whichRegion` or `whichLocation` is null.

> [!NOTE]
> See: `IsPointInRegion`

> [!PATCH] Blizzard 1.00

> [!EFFECT] read