<title>TriggerRegisterGameEvent</title>
<declaration>native TriggerRegisterGameEvent takes trigger whichTrigger, gameevent whichGameEvent returns event</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Registers to execute whichTrigger when a game event occurs.
Returns a handle to event that represents the registration, you can't do anything with those currently.

**Example (Lua):**

````lua
trg_gameev = CreateTrigger()
-- this will print a message when someone opens a build menu
TriggerAddAction(trg_gameev, function() print(GetTriggerEventId()) end)
TriggerRegisterGameEvent(trg_gameev, EVENT_GAME_BUILD_SUBMENU)
--> new event on build menu open
````

> [!BUG]
> Registered events cannot be destroyed as an object.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write