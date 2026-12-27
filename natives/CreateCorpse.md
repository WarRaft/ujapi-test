<title>CreateCorpse</title>
<declaration>native CreateCorpse takes player whichPlayer, integer unitid, real x, real y, real face returns unit</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates the corpse of a specific unit for a player at the coordinates ( x , y ).
The unit will die upon spawning and play their decay animation, therefore they
will not necessarily be a corpse immediately after this function call. If the
unit corresponding to the rawcode cannot have a corpse, then the returned value is null.

> [!PARAM] whichPlayer
> The owner of the corpse.

> [!PARAM] unitid
> The rawcode of the unit for the corpse.

> [!PARAM] x
> The x-coordinate of the corpse.

> [!PARAM] y
> The y-coordinate of the corpse.

> [!PARAM] face
> Unit facing in degrees.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write