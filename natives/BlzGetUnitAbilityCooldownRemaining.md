<title>BlzGetUnitAbilityCooldownRemaining</title>
<declaration>native BlzGetUnitAbilityCooldownRemaining takes unit whichUnit, integer abilId returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Get a specific unit’s remaining ability cooldown.

> [!BUG]
> Sometimes it may return 0 for abilities based on Channel even when they are on cooldown.

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] read