<title>AddLightning</title>
<declaration>native AddLightning takes string codeName, boolean checkVisibility, real x1, real y1, real x2, real y2 returns lightning</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a lightning between two points.

> [!PARAM] codeName
> 4 letter id from the LightningData.slk.

> [!PARAM] checkVisibility
> If this is true, the lightning won't be created and the function will return null unless the local player
> currently has as visibility of at least one of the endpoints of the to be created lightning.

> [!PARAM] x1
> x-coordinate (World) of source point.

> [!PARAM] y1
> y-coordinate (World) of source point.

> [!PARAM] x2
> x-coordinate (World) of target point.

> [!PARAM] y2
> y-coordinate (World) of target point.

> [!NOTE]
> The source z value of the new lightning is set to match the current terrain height of the source point, analogously, the target z value
> matches the current terrain height of the target point. Later changes to the terrain height do not affect herewith created existing lightnings anymore.

> [!NOTE]
> For lightning types see:
> [screenshot](https://www.hiveworkshop.com/attachments/lightninglist-png.116282/)
> and [test map](https://www.hiveworkshop.com/threads/lightning-test-v1-0.204927/).

> [!PATCH] Blizzard 1.17a

> [!EFFECT] write