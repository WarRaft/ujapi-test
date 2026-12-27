<title>GetBJPlayerNeutralExtra</title>
<declaration>constant native GetBJPlayerNeutralExtra takes nothing returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the zero-based ID of neutral extra player.

* Classic: 14 (hardcoded as `bj_PLAYER_NEUTRAL_EXTRA`)
* Reforged: 26

> [!NOTE]
> This is only affected by WorldEditor version (>=6060) specified in the map's war3map.w3i file.
> [Further reading](https://www.hiveworkshop.com/threads/success-hybrid-12-24-player-map-backwards-compatible-1-24-1-28-5-1-31.339722/).

> [!NOTE]
> See: `bj_PLAYER_NEUTRAL_EXTRA`, `GetPlayerNeutralAggressive`, `GetPlayerNeutralPassive`, `GetBJPlayerNeutralVictim`.

> [!PATCH] Blizzard 1.29.0.8803

> [!EFFECT] read