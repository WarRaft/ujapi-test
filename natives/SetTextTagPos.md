<title>SetTextTagPos</title>
<declaration>native SetTextTagPos takes texttag t, real x, real y, real heightOffset returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the position of a text tag.

> [!PARAM] t
> The text tag to modify.

> [!PARAM] x
> x coordinate of the new position.

> [!PARAM] y
> y coordinate of the new position.

> [!PARAM] heightOffset
> z offset added.

> [!NOTE]
> The absolute z coordinate is computed by terrain height at (x, y) + heightOffset when this function is called. This also considers walkable destructables.
> Later changes to the terrain height are not reacted to.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write