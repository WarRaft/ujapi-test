<title>BlzTriggerRegisterFrameEvent</title>
<declaration>native BlzTriggerRegisterFrameEvent takes trigger whichTrigger, framehandle frame, frameeventtype eventId returns event</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Registers a synchronized FrameEvent. When one player triggers it, the event
runs for all players.

Read event data inside the event through:

* `BlzGetTriggerFrame`
* `BlzGetTriggerFrameEvent`
* `BlzGetTriggerFrameValue`
* `BlzGetTriggerFrameText`
* `GetTriggerPlayer`

`BlzGetTriggerFrameValue` & `BlzGetTriggerFrameText` are only set for
FrameEvents that provide the corresponding value. Do not read local
`BlzFrameGetValue` or `BlzFrameGetText` later and use that result for
synchronized game logic.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> One player's event comes to every player's game in a turn, as `SyncStoredInteger` does, and is in the replay. The trigger runs if it's on and its conditions hold; `GetTriggerPlayer` is the player. Registered till the frame is destroyed, and saved with the game. A frame made in the map's initialization can be registered for there too.

> [!NOTE]
> Read the event's data before the trigger waits (`TriggerSleepAction`).

> [!NOTE]
> A button clicked keeps the keyboard: Enter clicks it again.

> [!NOTE]
> Gives `null`, with a line in wc3-run's log, for a frame that tells no such event (a `BACKDROP`, a `TEXT`), and for `FRAMEEVENT_MOUSE_DOWN`, `FRAMEEVENT_MOUSE_DOUBLECLICK` and `FRAMEEVENT_SPRITE_ANIM_UPDATE`: the 1.26a game's frames don't tell them. A SimpleFrame button tells a click and the mouse over it and away.

> [!PATCH] jvm 0.1