<title>ForceUIKey</title>
<declaration>native ForceUIKey takes string key returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Emulates a key press within the game. Only the first character of the string is taken and interpreted as the key. Accepts ASCII digits (0–9) and Latin letters (A–Z, case-insensitive), other characters are ignored.

> [!NOTE]
> If you register both key down and key up events with `BlzTriggerRegisterPlayerKeyEvent`, only the key down event will fire for keys simulated with `ForceUIKey`.

> [!NOTE]
> See `ForceUICancel` for limitations and bugs. Most importantly, the outcome is affected by local player's hotkey layout.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write