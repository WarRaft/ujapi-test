<title>BlzGetEventDamageTarget</title>
<declaration>native BlzGetEventDamageTarget takes nothing returns unit</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

The target unit of the damage event.
If damage is AoE, your trigger will run separately for each target without known issues.
This returns the same result as `GetTriggerUnit`.

> [!EVENT]
> EVENT_UNIT_DAMAGED

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] read