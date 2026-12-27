<title>BlzGetTriggerFrameValue</title>
<declaration>native BlzGetTriggerFrameValue takes nothing returns real</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Returns the user input value of the triggered frame. (Slider, popupmenu, scrollbar...)
One has to use this native to sync user input, if that is needed.

> [!NOTE]
> This is a hidden native in PTR 1.31 (has to be declared to be usable in Jass).

> [!PATCH] Blizzard 1.31.1.12173

> [!EFFECT] read

## jvm

> [!NOTE]
> A slider's value, a popup menu's item (from `0`), the wheel's turn (`120.0` a notch up, `-120.0` down). `0.0` for other events, and after the trigger waits.

> [!PATCH] jvm 0.1