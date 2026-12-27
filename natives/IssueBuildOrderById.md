<title>IssueBuildOrderById</title>
<declaration>native IssueBuildOrderById takes unit whichPeon, integer unitId, real x, real y returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!NOTE]
> If the order is to build a structure and the unit can build that structure in principle but the player lacks the resources for it, then the unit
> will be pinged on the minimap in yellow for its owning player.

> [!BUG]
> If the order is to build a structure and the unit can build that structure in principle (and the spot is not blocked, either),
> this function will still return `true` even if the player lacks the resources for it.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write