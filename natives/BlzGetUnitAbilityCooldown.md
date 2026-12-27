<title>BlzGetUnitAbilityCooldown</title>
<declaration>native BlzGetUnitAbilityCooldown takes unit whichUnit, integer abilId, integer level returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Get a specific unit’s specific ability cooldown from a specific level.

> [!NOTE]
> It does not return the remaining cooldown when you use an ability but the max cooldown of that ability of that unit at that level.

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] read