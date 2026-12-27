<title>BlzTriggerRegisterPlayerSyncEvent</title>
<declaration>native BlzTriggerRegisterPlayerSyncEvent takes trigger whichTrigger, player whichPlayer, string prefix, boolean fromServer returns event</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Create an event that listens to messages sent by player with prefix. (see: `BlzSendSyncData`).

One can create a player SyncEvent for any prefix with `TriggerRegisterPlayerEvent(whichTrigger, whichPlayer, EVENT_PLAYER_SYNC_DATA)`.

`GetTriggerPlayer()` is the message source.

> [!PARAM] fromServer
> "should be false".

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write