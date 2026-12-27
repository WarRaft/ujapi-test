<title>BlzGetTriggerFrameText</title>
<declaration>native BlzGetTriggerFrameText takes nothing returns string</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Returns the user input text of the triggered frame. (EditBox)
One has to use this native to sync user input, if that is needed.

Limited to something like ~255 bytes.

> [!NOTE]
> This is a hidden native in PTR 1.31 (has to be declared to be usable in Jass).

> [!PATCH] Blizzard 1.31.1.12173

> [!EFFECT] read

## jvm

> [!NOTE]
> An edit box's whole text, for `FRAMEEVENT_EDITBOX_TEXT_CHANGED` and `FRAMEEVENT_EDITBOX_ENTER`: 255 bytes at most (a Cyrillic letter is 2), never cut inside a character. Empty for other events, and after the trigger waits.

> [!PATCH] jvm 0.1