<title>SetUnitUserData</title>
<declaration>native SetUnitUserData takes unit whichUnit, integer data returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets a single custom integer for a unit.

> [!NOTE]
> This value is not used by any standard mechanisms in Warcraft III nor
> in the blizzard.j, so it is free to be harnessed.
> Besides `GetHandleId`, this is an excellent possibility to assign a unique
> integer id to a unit, which can serve as an index in other data structures.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write