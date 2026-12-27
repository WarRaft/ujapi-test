<title>TriggerEvaluate</title>
<declaration>native TriggerEvaluate takes trigger whichTrigger returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Evaluates all functions that were added to the trigger via `TriggerAddCondition`.
All return-values from all added condition-functions are `and`ed together as the final return-value.
Returns the boolean value of the return value from the condition-function.
So if the condition-functions return `0`/`0.0`/`null`, then `TriggerEvaluate`
will return `false`. Note that an empty string `""` would return `true`.

> [!NOTE]
> If a condition-function crashes the thread or does not return any value
> `TriggerEvaluate` will return `false`.

> [!NOTE]
> If you want to return false for a condition-function that returns
> string (for whatever reason) return `null` instead of `""`.

> [!NOTE]
> *All* functions added via `TriggerAddCondition` are run.
> There is no short-circuting. If you want short-circuting use `And` or `Or`.

> [!NOTE]
> All functions added via `TriggerAddCondition` are run in the order they
> were added.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait