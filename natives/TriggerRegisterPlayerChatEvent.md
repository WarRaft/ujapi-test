<title>TriggerRegisterPlayerChatEvent</title>
<declaration>native TriggerRegisterPlayerChatEvent takes trigger whichTrigger, player whichPlayer, string chatMessageToDetect, boolean exactMatchOnly returns event</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Registers a chat event.

> [!PARAM] whichTrigger
> The trigger to which register the event.

> [!PARAM] whichPlayer
> The player on which chat-messages to react to.

> [!PARAM] chatMessageToDetect
> The message to react to. Pass `""` to react to any message.

> [!PARAM] exactMatchOnly
> `true` if only the exact string in `chatMessageToDetect`
> should fire the trigger. `false` will trigger if the `chatMessageToDetect` appears
> anywhere in the entered string.

> [!NOTE]
> The callback event will not have the `EVENT_PLAYER_CHAT` eventid,
> instead `ConvertPlayerEvent(96)` which has no attached global in common.j.

> [!NOTE]
> Players removed by `RemovePlayer` will not fire chat events.

> [!EVENT]
> ConvertPlayerEvent(96)

> [!PATCH] Blizzard 1.00

> [!EFFECT] write