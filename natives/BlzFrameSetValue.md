<title>BlzFrameSetValue</title>
<declaration>native BlzFrameSetValue takes framehandle frame, real value returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Sets the current Frame Value. Only for FrameType that use this feature:
`POPUPMENU`, `SLIDER`, `SIMPLESTATUSBAR`, `STATUSBAR`.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> Kept within the frame's least and most value. A popup menu's value is its item, from `0`; an item it hasn't is refused, with a line in wc3-run's log. Works for a `MENU` too.

> [!NOTE]
> A slider and a popup menu tell of the new value as of the player's (`FRAMEEVENT_SLIDER_VALUE_CHANGED`, `FRAMEEVENT_POPUPMENU_ITEM_CHANGED`), if it's another than before. Set in every player's game, it's told once from each player: set it in one player's game alone (`GetLocalPlayer()`) for one event.

> [!PATCH] jvm 0.1