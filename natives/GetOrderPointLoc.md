<title>GetOrderPointLoc</title>
<declaration>constant native GetOrderPointLoc takes nothing returns location</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns a new location for the current point order (anywhere on map terrain).

Returns 0,0,0 for other event types. If you want to get the position of the target for a target order,
get that target object first.

> [!NOTE]
> Returned location must be removed with `RemoveLocation` to avoid leaks.

> [!NOTE]
> When this is used improperly, it returns a location with (0,0,0) which is different from
> a manually created location at (x=0,y=0) that will return the map's height via `GetLocationZ`. 

> [!NOTE]
> See: `GetOrderPointX`, `GetOrderPointY` if you want to avoid object creation or don't need the Z coordinate.

> [!EVENT]
> EVENT_PLAYER_UNIT_ISSUED_POINT_ORDER

> [!EVENT]
> EVENT_UNIT_ISSUED_POINT_ORDER

> [!PATCH] Blizzard 1.00

> [!EFFECT] create