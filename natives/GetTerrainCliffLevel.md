<title>GetTerrainCliffLevel</title>
<declaration>native GetTerrainCliffLevel takes real x, real y returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Gets the cliff level at a point.

> [!PARAM] x
> x-coordinate (World) of the point.

> [!PARAM] y
> y-coordinate (World) of the point.

> [!NOTE]
> Walkable destructables add their effective cliff level to the terrain across their pathing maps, i.e., if the terrain at some point
> without destructables has a cliff height of a and the destructable covering that point has an effective cliff height of b, this function returns a + b. If there
> are multiple walkable destructables intersecting at the requested point, the function returns a + max(b1, b2, ...). If the declared cliff height of a destructable
> is negative, it will have an effective cliff height of 0.

> [!PATCH] Blizzard 1.07

> [!EFFECT] read