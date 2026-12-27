<title>ExecuteFunc</title>
<declaration>native ExecuteFunc takes string funcName returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Tries to find a function with the given name and calls it in a new thread.

> [!NOTE]
> If this is called in a trigger action context, `ExecuteFunc` will use that trigger, so `GetTriggeringTrigger` will return it. If `ExecuteFunc` is
> called in another type of context, it will spawn a new trigger, which can be seen with `GetTriggeringTrigger`.

> [!BUG]
> `ExecuteFunc` does not seem to release the trigger it spawns.

> [!NOTE]
> As `ExecuteFunc` will run the target function in a trigger action context one way or another, `TriggerSleepAction` can be used.

> [!NOTE]
> Performance numbers:
>
> - 10000 regular function calls in Jass: 3ms (300ns/call)
> - 10000 regular function calls in Lua: 0.07ms (6.9ns/call)
> - 10000 "ExecuteFunc" calls in Jass: ~50ms (5µs/call)
>
> Result: plain Lua is ~43.5x and ~724x faster respectively.
>
> Source: Unryze's test results using
> [this code](https://github.com/Luashine/wc3-test-maps/blob/31138de4f481b0186ee1002481324f0003baa51b/JassTestSpeed-ujAPI-20221109.j)
> and his UjAPI (Jass on 1.26a; Lua on 1.32.10 and 1.26a).

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait