<title>BlzGetLocalUnitZ</title>
<declaration>native BlzGetLocalUnitZ takes unit whichUnit returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Alias for `BlzGetUnitZ`.

> [!NOTE]
> It is likely the intent was to provide different values between the two,
> but currently this calls `BlzGetUnitZ`.

> [!NOTE]
> Since unit extends from widget, you can use widget-related functions too.
> See: `BlzGetUnitZ`, `GetUnitX`, `GetUnitY`, `GetWidgetX`, `GetWidgetY`, `GetLocationZ`.

> [!ASYNC]

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] read