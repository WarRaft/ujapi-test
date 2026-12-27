<title>BlzFrameClick</title>
<declaration>native BlzFrameClick takes framehandle frame returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Ignores visibility. Triggers `FRAMEEVENT_CONTROL_CLICK`.

Should work with the following frame types: 
`BUTTON`, `TEXTBUTTON`, `CHECKBOX`, `EDITBOX`, `SLIDER`, `RADIOGROUP`, `MODEL`, `CHATDISPLAY`, `SIMPLEBUTTON`, `SIMPLECHECKBOX`.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> Clicks a button, a SimpleFrame button or another control, shown or not; a check box is checked or unchecked and tells that event. The events come to every player's game, so a click made in all of them comes once from each player: click in one player's game alone (`GetLocalPlayer()`) for one event. Nothing happens for a frame that isn't a control.

> [!PATCH] jvm 0.1