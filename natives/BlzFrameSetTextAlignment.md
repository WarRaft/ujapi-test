<title>BlzFrameSetTextAlignment</title>
<declaration>native BlzFrameSetTextAlignment takes framehandle frame, textaligntype vert, textaligntype horz returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Sets the vertical and horizontal text alignment for the frame.

Accepts the following constants for each axis:

* Vertical: `TEXT_JUSTIFY_TOP`, `TEXT_JUSTIFY_MIDDLE`, `TEXT_JUSTIFY_BOTTOM`
* Horizontal: `TEXT_JUSTIFY_LEFT`, `TEXT_JUSTIFY_CENTER`, `TEXT_JUSTIFY_RIGHT`

Overwrites the corresponding FDF properties (like `Justifytop`, etc.).

Should work with the following frame types: 
`TEXT`, `SIMPLEMESSAGEFRAME`, `SIMPLEFONTSTRING`.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> For a `TEXT`, a text button (`GLUETEXTBUTTON`) and a SimpleFrame's `String`. The text is placed in its frame's size: give a `String` one by `BlzFrameSetSize`. A horizontal constant for `vert`, or a vertical one for `horz`, is refused, with a line in wc3-run's log.

> [!PATCH] jvm 0.1