<title>BlzFrameGetValue</title>
<declaration>native BlzFrameGetValue takes framehandle frame returns real</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Gets the current Frame Value. Works only for FrameTypes that support values:
`POPUPMENU`, `SLIDER`, `SIMPLESTATUSBAR`, `STATUSBAR`. Otherwise returns `0.0`.

> [!ASYNC]

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> A popup menu's or a `MENU`'s value is its item chosen, from `0`; `-1.0` if none is.

> [!PATCH] jvm 0.1