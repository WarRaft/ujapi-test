<title>BlzSetAbilityBooleanLevelArrayField</title>
<declaration>native BlzSetAbilityBooleanLevelArrayField takes ability whichAbility, abilitybooleanlevelarrayfield whichField, integer level, integer index, boolean value returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!BUG]
> Fixed in PTR 2.0.3.23025; present in v2.0.3.22904, v2.0.3: per-ability instance fields sometimes wrongly apply to all ability instances of the base type.
> See `BlzSetAbilityStringLevelField` for test code.
>
> Bug report: <https://us.forums.blizzard.com/en/warcraft3/t/ability-specific-tooltip-natives-broken-in-v20322978/36601>

> [!PARAM] level
> 0-indexed level (since 1.31.1). Index=0 means level=1 in game and so on.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write