<title>BlzFrameSetTextColor</title>
<declaration>native BlzFrameSetTextColor takes framehandle frame, integer color returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Changes text color of the frame. Supported frame types: `TEXT`, `EDITBOX`, `SIMPLEBUTTON`, `SIMPLEFONTSTRING`.

> [!PARAM] color
> Four byte integer of the form 0xaarrggbb. You can also use
> `BlzConvertColor` to create such an integer.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> Colours the text of a `TEXT`, a text button (`GLUETEXTBUTTON`), an `EDITBOX` and a SimpleFrame's `String`. A disabled frame's text has another colour, its FDF's, which this doesn't change. A frame with no text of its own stays as it is, with a line in wc3-run's log.

> [!PATCH] jvm 0.1