<title>GetPlayerStartLocation</title>
<declaration>native GetPlayerStartLocation takes player whichPlayer returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns an integer representation of a player's start location. If the player
has a start location on the map (regardless of whether that player slot is filled),
it will return the player's ID (e.g. Player 1 (red) will return 0, Player 2 (blue)
will return 1, and so forth). If the player does not have a start location
on the map, it will return -1.

> [!PARAM] whichPlayer
> The player of which to return the starting location.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read