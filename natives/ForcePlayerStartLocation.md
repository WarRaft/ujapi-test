<title>ForcePlayerStartLocation</title>
<declaration>native ForcePlayerStartLocation takes player whichPlayer, integer startLocIndex returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Forces player to have the specified start loc and marks the start loc as occupied
which removes it from consideration for subsequently placed players
( i.e. you can use this to put people in a fixed loc and then
use random placement for any unplaced players etc. ).

> [!NOTE]
> This function shall only be used within the scope of function `config`
> in war3map.j, it is executed by the game when you load the lobby/selected
> the map for preview.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write