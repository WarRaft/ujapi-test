<title>CreateBlightedGoldmine</title>
<declaration>native CreateBlightedGoldmine takes player id, real x, real y, real face returns unit</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a new, undead blighted gold mine unit at the specified coordinates for the player. The haunted gold mine will create blight around the area, and will become a normal gold mine when destroyed. The amount of gold in the mine is determined by the Data - Max Gold field for the ability Gold Mine ability ('Agld').

> [!PARAM] id
> The player to create the goldmine for.

> [!PARAM] x
> The x-coordinate of the goldmine.

> [!PARAM] y
> The y-coordinate of the goldmine.

> [!PARAM] face
> The facing of the goldmine in degrees.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write