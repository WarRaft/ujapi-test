<title>BlzGetAbilityBooleanLevelField</title>
<declaration>native BlzGetAbilityBooleanLevelField takes ability whichAbility, abilitybooleanlevelfield whichField, integer level returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!PATCH] Blizzard 1.31.0.11889

> [!BUG]
> Should not be used (crash): Use `BlzGetAbilityIntegerLevelField`.

> [!PARAM] level
> 0-indexed level (since 1.31.1). Index=0 means level=1 in game and so on.

> [!EFFECT] read