<title>BlzFrameSetFont</title>
<declaration>native BlzFrameSetFont takes framehandle frame, string fileName, real height, integer flags returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Sets the font file and font height for the frame, using Blizzard’s UI screen coordinates for height.
Overrides the FDF property `FrameFont`.

Should work with the following frame types: 
`EDITBOX`, `SIMPLEMESSAGEFRAME`, `SIMPLEFONTSTRING`, FDF `String` (SimpleFrame).

> [!BUG]
> Applying this native to the following frames will crash the game: 
>
> * `ORIGIN_FRAME_TOP_MSG`, `ORIGIN_FRAME_UNIT_MSG`, `ORIGIN_FRAME_CHAT_MSG` (likely `SIMPLEMESSAGEFRAME`), 
> * `ORIGIN_FRAME_PORTRAIT_HP_TEXT`, `ORIGIN_FRAME_PORTRAIT_MANA_TEXT` (likely `SIMPLEFONTSTRING`).

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> For a `TEXT`, a text button (`GLUETEXTBUTTON`), an `EDITBOX` and a SimpleFrame's `String`. The text is of the height given at any resolution, even if its FDF says `FIXEDSIZE`. A file the game and the map don't have, or a height of `0.0` or less, is refused, with a line in wc3-run's log.

> [!PATCH] jvm 0.1