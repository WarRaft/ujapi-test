<title>IssuePointOrderByIdLoc</title>
<declaration>native IssuePointOrderByIdLoc takes unit whichUnit, integer order, location whichLocation returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!NOTE]
> If the order is to build a structure and the unit can build that structure in principle but the player lacks the resources for it, then the unit
> will be pinged on the minimap in yellow for its owning player.

> [!BUG]
> If the order is to build a structure, this function will return `false` even if the unit accepts the order.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write