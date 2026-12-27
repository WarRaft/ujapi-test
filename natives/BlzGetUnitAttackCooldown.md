<title>BlzGetUnitAttackCooldown</title>
<declaration>native BlzGetUnitAttackCooldown takes unit whichUnit, integer weaponIndex returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Get a unit’s Attack Cooldown, weapon index can be either 0 and 1 (a unit can have two different attacks).
Returns base attack cooldown (from the unit editor) in seconds, without any items, agility or buff bonuses.

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] read