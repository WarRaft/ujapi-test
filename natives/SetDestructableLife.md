<title>SetDestructableLife</title>
<declaration>native SetDestructableLife takes destructable d, real life returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets hitpoints to specified value. Cannot exceed maximum HP.

> [!BUG]
> (v2.0.3.22988 SD) Does revive a dead destructable, but its skin doesn't show up.
> Despite this it can be selected, attacked, killed and walked through (no pathing blocker).
> Attack it to force death animation when it will finally show the skin.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write