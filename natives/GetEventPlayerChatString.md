<title>GetEventPlayerChatString</title>
<declaration>constant native GetEventPlayerChatString takes nothing returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the actual string they typed in ( same as what you registered for
 if you required exact match ).
Used in conjunction with `TriggerRegisterPlayerChatEvent`.

> [!EVENT]
> ConvertPlayerEvent(96)

> [!BUG]
> This function only returns `""` when called in response to `EVENT_PLAYER_CHAT`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read