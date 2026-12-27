<title>MoveLightning</title>
<declaration>native MoveLightning takes lightning whichBolt, boolean checkVisibility, real x1, real y1, real x2, real y2 returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Moves a lightning.

> [!PARAM] whichBolt
> The lightning to be moved.

> [!PARAM] checkVisibility
> If this is true, the lightning won't be moved (at all) unless the local player
> currently has visibility of at least one of the new endpoints.

> [!PARAM] x1
> x-coordinate (World) of the new source point.

> [!PARAM] y1
> y-coordinate (World) of the new source point.

> [!PARAM] x2
> x-coordinate (World) of the new target point.

> [!PARAM] y2
> y-coordinate (World) of the new target point.

> [!PATCH] Blizzard 1.17a

> [!EFFECT] write