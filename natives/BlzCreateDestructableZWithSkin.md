<title>BlzCreateDestructableZWithSkin</title>
<declaration>native BlzCreateDestructableZWithSkin takes integer objectid, real x, real y, real z, real face, real scale, integer variation, integer skinId returns destructable</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

See: `CreateDestructableZ`

> [!NOTE]
> Map position of destructables with pathing texture is grid-aligned by 32.

> [!PARAM] skinId
> rawcode of another destructable. Applies some visual aspects based on the other destructable.
>
> For example: skin and hover name, but not portrait. Shows no model if invalid.

> [!PATCH] Blizzard 1.32.0.13369

> [!EFFECT] write