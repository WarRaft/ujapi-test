<title>SetPlayers</title>
<declaration>native SetPlayers takes integer playercount returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!NOTE]
> This function shall only be used within the scope of function `config`
> in war3map.j, it is executed by the game when you load the lobby/selected
> the map for preview.

> [!NOTE]
> The maximum amount of players (12 or 24) is determined by WorldEditor version specified in the map's war3map.w3i file. [Further reading](https://www.hiveworkshop.com/threads/success-hybrid-12-24-player-map-backwards-compatible-1-24-1-28-5-1-31.339722/).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write