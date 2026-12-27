<title>GetOrderPointY</title>
<declaration>constant native GetOrderPointY takes nothing returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns Y map coordinate for the current point order (anywhere on map terrain).

Returns 0 for other event types. If you want to get the position of the target for a target order,
get that target object first.

> [!NOTE]
> See: `GetOrderPointLoc` if you need the height (Z coordinate).

> [!EVENT]
> EVENT_PLAYER_UNIT_ISSUED_POINT_ORDER

> [!EVENT]
> EVENT_UNIT_ISSUED_POINT_ORDER

> [!PATCH] Blizzard 1.00

> [!EFFECT] read