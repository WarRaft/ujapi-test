<title>BlzGetAbilityManaCost</title>
<declaration>native BlzGetAbilityManaCost takes integer abilId, integer level returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Requires an ability ID and the ability level and returns the ability’s (at the level passed) mana cost.

> [!NOTE]
> Since 1.31: use Level 0 to read manacosts of Level 1.

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] read