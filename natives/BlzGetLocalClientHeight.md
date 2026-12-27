<title>BlzGetLocalClientHeight</title>
<declaration>native BlzGetLocalClientHeight takes nothing returns integer</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Gets the height (pixels) of the Warcraft 3 window.

> [!NOTE]
> This can temporarily return `0` while the client is minimized or changing
> display state. Be careful when using it in calculations (division by zero)
> for full-screen layout calculations

> [!ASYNC]

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] read

## jvm

> [!PATCH] jvm 0.1