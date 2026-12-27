<title>FogEnable</title>
<declaration>native FogEnable takes boolean enable returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Toggles global FOW fogging of explored yet not visible areas.

An individual player's fog state is not modified, that means this toggle is fully
reversible.

True: explored areas are fogged if not in sight.

False: explored areas remain permanently visible.

> [!NOTE]
> See: `IsFogEnabled`, `IsFogMaskEnabled`. "Fog" is explained in `fogstate`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write