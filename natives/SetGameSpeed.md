<title>SetGameSpeed</title>
<declaration>native SetGameSpeed takes gamespeed whichspeed returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets a new gamespeed to run the map at.

> [!PARAM] whichspeed
> The gamespeed constant to be set as new speed.
> The only allowed values are: `MAP_SPEED_SLOWEST`, `MAP_SPEED_SLOW` and `MAP_SPEED_NORMAL`, because `MAP_SPEED_FAST` and `MAP_SPEED_FASTEST` are automatically reverted to normal speed.

> [!NOTE]
> See: `gamespeed` for values and mechanics.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write