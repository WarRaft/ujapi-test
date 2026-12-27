<title>GroupRemoveUnit</title>
<declaration>native GroupRemoveUnit takes group whichGroup, unit whichUnit returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Removes unit from group, returns true on success; returns false on failure (no operation).

If unit is null, does nothing and returns false regardless if there're null values at any index in the group (does not remove destroyed units which are still in group).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write