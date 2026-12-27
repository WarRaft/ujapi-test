<title>BlzFrameSetText</title>
<declaration>native BlzFrameSetText takes framehandle frame, string text returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Supports Warcraft 3 formatting codes:

* Colors (`|cffffcc00`)
* Multiple lines (`|n`, `\n`)

Should work with the following frame types: 
`TEXT`, `TEXTBUTTON`, `EDITBOX`, `TEXTAREA`, `SIMPLEBUTTON`, `SIMPLEFONTSTRING`.

> [!BUG]
> Applying this native to `ORIGIN_FRAME_PORTRAIT_HP_TEXT` or `ORIGIN_FRAME_PORTRAIT_MANA_TEXT` (likely a `SIMPLEFONTSTRING`) crashes the game.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> Sets the text of a `TEXT` (CTextFrame) or a `SIMPLEFONTSTRING`
> (CSimpleFontString); a SimpleFrame's `String` is found by its FDF name too
> (`BlzGetFrameByName("SimpleNameValue", 0)`). The text is kept: put again
> whenever the game makes its UI anew (a loaded game) and saved with the game.
> The game may change it after (a selected unit's name): `FrameHold` with
> `FRAME_HOLD_TEXT` keeps it.

> [!PATCH] jvm 0.1