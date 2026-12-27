<title>AddLightningEx</title>
<declaration>native AddLightningEx takes string codeName, boolean checkVisibility, real x1, real y1, real z1, real x2, real y2, real z2 returns lightning</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a lightning between two points.

> [!PARAM] codeName
> 4 letter id from the LightningData.slk.

> [!PARAM] checkVisibility
> If this is true, the lightning won't be created and the function will return null unless the local player
> currently has visibility of at least one of the endpoints of the to be created lightning.

> [!PARAM] x1
> x-coordinate (World) of source point.

> [!PARAM] y1
> y-coordinate (World) of source point.

> [!PARAM] z1
> z-coordinate (World) of source point.

> [!PARAM] x2
> x-coordinate (World) of target point.

> [!PARAM] y2
> y-coordinate (World) of target point.

> [!PARAM] z2
> z-coordinate (World) of target point.

> [!NOTE]
> For lightning types see:
> [screenshot](https://www.hiveworkshop.com/attachments/lightninglist-png.116282/)
> and [test map](https://www.hiveworkshop.com/threads/lightning-test-v1-0.204927/).

> [!PATCH] Blizzard 1.18a

> [!EFFECT] write