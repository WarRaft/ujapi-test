<title>BlzHideCinematicPanels</title>
<declaration>native BlzHideCinematicPanels takes boolean enable returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!BUG]
> (v1.32.10, Lua)
> Enabling this mode without cinematic mode produces no visible differences. (TODO)
>
> However, it shifts the rendered view towards north (without changing the
> camera position) until disabled again.
>
> See [test code](https://github.com/Luashine/wc3-test-maps/blob/master/BlzHideCinematicPanels.md)

> [!PATCH] Blizzard 1.32.0.13369

> [!EFFECT] write