<title>SelectUnit</title>
<declaration>native SelectUnit takes unit whichUnit, boolean flag returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!BUG]
> If you use this function to select a unit after calling `ClearSelection` (like `SelectUnitSingle`
> does) and you have a unit sub-menu opened (like spellbook or build structure), the command buttons
> of the selected unit won't show until you select another unit.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write