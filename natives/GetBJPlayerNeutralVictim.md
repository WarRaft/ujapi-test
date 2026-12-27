<title>GetBJPlayerNeutralVictim</title>
<declaration>constant native GetBJPlayerNeutralVictim takes nothing returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the zero-based ID of neutral victim player.

* Classic: 13 (hardcoded as `bj_PLAYER_NEUTRAL_VICTIM`)
* Reforged: 25

> [!NOTE]
> This is only affected by WorldEditor version (>=6060) specified in the map's war3map.w3i file.
> [Further reading](https://www.hiveworkshop.com/threads/success-hybrid-12-24-player-map-backwards-compatible-1-24-1-28-5-1-31.339722/).

> [!NOTE]
> See: `bj_PLAYER_NEUTRAL_VICTIM`, `GetPlayerNeutralAggressive`, `GetBJPlayerNeutralExtra`, `GetPlayerNeutralPassive`.

> [!PATCH] Blizzard 1.29.0.8803

> [!EFFECT] read