<title>DefineStartLocation</title>
<declaration>native DefineStartLocation takes integer whichStartLoc, real x, real y returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Defines a player's start location at the specified coordinates. The start
location determines where the camera is initially positioned. For melee maps,
it will also determine where the player's first town hall structure will be placed.

> [!PARAM] whichStartLoc
> The ID of the player for the starting location. See `GetPlayerStartLocation`.

> [!PARAM] x
> The x-coordinate of the start location.

> [!PARAM] y
> The y-coordinate of the start location.

> [!NOTE]
> This function shall only be used within the scope of function `config`
> in war3map.j, it is executed by the game when you load the lobby/selected
> the map for preview.
> Using it elsewhere will affect the returned values of `GetStartLocationX` and
> `GetStartLocationY`, but will have no effect on the camera's initial position and
> the melee starting positions.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write