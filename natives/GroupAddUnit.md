<title>GroupAddUnit</title>
<declaration>native GroupAddUnit takes group whichGroup, unit whichUnit returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Appends unit at the end of group, increasing size by 1 (see `BlzGroupGetSize`).
Returns true if the unit was added, false if the unit is already in the group or the group is destroyed.

Even if there's a null "hole" at index 0, the unit will still be added at the tail end.

> [!PARAM] whichGroup
> Target group.

> [!PARAM] whichUnit
> Target unit.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write