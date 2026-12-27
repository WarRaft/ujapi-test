<title>GetAxisZEx</title>
<declaration>native GetAxisZEx takes real x, real y, integer estimateLevel, boolean checkSurface, boolean forceWalkableCheck returns real</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

EstimateLevel: 0 - smooth, -1 - height with deformation, -2 - height only, -3 - flying height. Note: estimateLevel of -1 or -2 equates to forceWalkableCheck.

CheckSurface: (will return highest Z of water if true).

ForceWalkableCheck: (will return height of any walkable doodad if true).

> [!PATCH] UjAPI 1.1.27.285

> [!EFFECT] read