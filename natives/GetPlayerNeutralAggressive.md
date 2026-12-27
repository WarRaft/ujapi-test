<title>GetPlayerNeutralAggressive</title>
<declaration>constant native GetPlayerNeutralAggressive takes nothing returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the zero-based ID of neutral aggressive player.

* Classic: 12 (hardcoded as `PLAYER_NEUTRAL_AGGRESSIVE`)
* Reforged: 24

> [!NOTE]
> This is only affected by WorldEditor version (>=6060) specified in the map's war3map.w3i file.
> [Further reading](https://www.hiveworkshop.com/threads/success-hybrid-12-24-player-map-backwards-compatible-1-24-1-28-5-1-31.339722/).
>
> See: `PLAYER_NEUTRAL_AGGRESSIVE`, `GetBJPlayerNeutralExtra`, `GetPlayerNeutralPassive`, `GetBJPlayerNeutralVictim`.

> [!PATCH] Blizzard 1.29.0.8803

> [!EFFECT] read