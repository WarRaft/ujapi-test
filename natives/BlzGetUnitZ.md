<title>BlzGetUnitZ</title>
<declaration>native BlzGetUnitZ takes unit whichUnit returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the surface elevation at unit's current location, including water surface and walkable destructables, plus the unit's occluder height
(Z-axis in [Cartesian System](https://en.wikipedia.org/wiki/Cartesian_coordinate_system)). 

Returns 0.0 if unit was removed or is null.

> [!PARAM] whichUnit
> Target unit, may be alive or dead.

> [!NOTE]
> The occluder height is added even if negative, lowering the sum in that case.

> [!NOTE]
> Terrain height is not synced between clients in multiplayer,
> because it relies on ray intersection of the to-be-rendered visuals (sprites).
> Operating on Z values will lead to desyncs if something beyond visuals is affected.

> [!NOTE]
> Same as `BlzGetLocalUnitZ` and practically `GetLocationZ`.

> [!NOTE]
> Since unit extends from widget, you can use widget-related functions too.
> See: `GetUnitX`, `GetUnitY`, `GetWidgetX`, `GetWidgetY`, `GetLocationZ`.

> [!ASYNC]

> [!PATCH] Blizzard 1.30.0.9655

> [!EFFECT] read