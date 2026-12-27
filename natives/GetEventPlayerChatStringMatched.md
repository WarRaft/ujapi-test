<title>GetEventPlayerChatStringMatched</title>
<declaration>constant native GetEventPlayerChatStringMatched takes nothing returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the string that you registered for.
Used in conjunction with `TriggerRegisterPlayerChatEvent`.

> [!EVENT]
> ConvertPlayerEvent(96)

> [!BUG]
> This function only returns `""` when called in response to `EVENT_PLAYER_CHAT`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read