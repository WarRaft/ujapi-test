<title>GetUnitDefaultPropWindow</title>
<declaration>native GetUnitDefaultPropWindow takes unit whichUnit returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns a unit's default propulsion window angle in degrees.

> [!PARAM] whichUnit
> The unit of which to return the default prop window.

> [!NOTE]
> This native is the odd case in the asymmetric prop window API, since the
> other prop window natives use radians. Therefore, to reset a unit's prop window
> you need the explicit conversion, i.e.
> `SetUnitPropWindow(u, GetUnitDefaultPropWindow(u) * bj_DEGTORAD)`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read