<title>BlzFrameGetText</title>
<declaration>native BlzFrameGetText takes framehandle frame returns string</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Returns(Get) the text of that frame. For user input frames this text probably differs between them. For some frames the child contains the Text.

Should work with the following frame types: 
`TEXT`, `TEXTBUTTON`, `EDITBOX`, `TEXTAREA`, `SIMPLEBUTTON`, `SIMPLEFONTSTRING`.

> [!BUG]
> Applying this native to `ORIGIN_FRAME_PORTRAIT_HP_TEXT` or `ORIGIN_FRAME_PORTRAIT_MANA_TEXT` (likely a `SIMPLEFONTSTRING`) crashes the game.

> [!ASYNC]

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> The text of a `TEXT` (CTextFrame) or a `SIMPLEFONTSTRING`
> (CSimpleFontString) as the game shows it now: a dialog's text set by its FDF
> before it's first shown is read too (the UI is made first).

> [!PATCH] jvm 0.1