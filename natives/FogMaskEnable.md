<title>FogMaskEnable</title>
<declaration>native FogMaskEnable takes boolean enable returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Toggles global FOW masking of unexplored areas.

An individual player's fog state is not modified, that means this toggle is fully
reversible.

> [!PARAM] enable
> True: unexplored areas are masked.
>
> False: unexplored areas are not masked (whether visible depends on `IsFogEnabled`).

> [!NOTE]
> See: `IsFogMaskEnabled`, `IsFogEnabled`. "Fog mask" is explained in `fogstate`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write