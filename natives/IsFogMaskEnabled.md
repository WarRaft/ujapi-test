<title>IsFogMaskEnabled</title>
<declaration>native IsFogMaskEnabled takes nothing returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns whether global FOW masking is in effect.

True: unexplored areas are globally masked.

False: unexplored areas are not globally masked (whether visible depends on `IsFogEnabled`).

> [!NOTE]
> See: `FogMaskEnable`, `FogEnable`. "Fog mask" is explained in `fogstate`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read