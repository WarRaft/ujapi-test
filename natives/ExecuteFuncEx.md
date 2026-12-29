<title>ExecuteFuncEx</title>
<declaration>native ExecuteFuncEx takes string funcName returns nothing</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

Runs the function named `funcName` at once, as `ExecuteFunc` does, but as a lighter call: the function can't wait.

> [!WARNING]
> `TriggerSleepAction` isn't supported in the function: it stops there and never goes on. Since UjAPI 1.1.42.428 an error is shown on the screen (`TriggerSleepAction is not supported in ExecuteCode/ExecuteFuncEx`), before it none was. Its caller goes on as usual. This is intended: `ExecuteFuncEx` doesn't create the trigger execution a wait needs. For a function that waits use `ExecuteFunc`. Checked in UjAPI 1.1.42.427 and 1.1.42.428, Warcraft III 1.26a.
>
> ```jass
> function Work takes nothing returns nothing
>     call BJDebugMsg("before") // shown
>     call TriggerSleepAction(1.0)
>     call BJDebugMsg("after")  // never shown
> endfunction
>
> function Test takes nothing returns nothing
>     call ExecuteFuncEx("Work")
>     call BJDebugMsg("caller") // shown
> endfunction
> ```

> [!PATCH] UjAPI 1.0.4.22

> [!EFFECT] wait