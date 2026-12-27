<title>GetUnitY</title>
<declaration>constant native GetUnitY takes unit whichUnit returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns Y map coordinate of whichUnit (alive or dead). Returns 0.0 if unit was removed or is null.

> [!BUG]
> If the unit is loaded into a zeppelin this will not return the position
> of the zeppelin but the last position of the unit before it was loaded into
> the zeppelin.

> [!NOTE]
> Since unit extends from `widget`, you can use widget-related functions too.
> See: `GetUnitX`, `BlzGetUnitZ`, GetWidgetX`, `GetWidgetY`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read