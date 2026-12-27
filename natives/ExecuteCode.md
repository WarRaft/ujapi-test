<title>ExecuteCode</title>
<declaration>native ExecuteCode takes code c returns nothing</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>
<author>nazarpunk</author>

Runs the function `c` in a new thread, as `ExecuteFunc` runs the function it finds by its name. The function is given itself: nothing is looked up by name, so it may be one the script can't give as text (a `code` variable's, a private function's).

> [!NOTE]
> How `ExecuteFunc` runs its function (checked in 1.26a by wc3-run's `tests/maps/execute`):
>
> - at once: its caller goes on when the function ends or waits (`TriggerSleepAction`); a function that waited goes on later, on its own;
> - it may wait wherever it's called from: `main`, a trigger's action, a timer's callback (where a `TriggerSleepAction` of the callback's own ends the callback);
> - it has its caller's event responses (`GetTriggeringTrigger`, `GetTriggerEventId`, `GetExpiredTimer`), after its wait too; called outside a trigger's action, `GetTriggeringTrigger` gives `null`.
>
> Whether UjAPI's `ExecuteCode` runs its function the same way hasn't been checked.

> [!NOTE]
> wc3-run's JASS VM runs `ExecuteCode` as above, whether the game's `common.j` has it or not, and makes of each `ExecuteFunc` in a map built for it (`[features] jass=1`) an `ExecuteCode` of the function named: its name must be known when the map is built (a literal, constants of one), else the build stops with an error. A `null` `c` runs nothing.

> [!PATCH] UjAPI 1.0.5.31

> [!EFFECT] wait