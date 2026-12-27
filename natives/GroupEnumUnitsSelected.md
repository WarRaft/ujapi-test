<title>GroupEnumUnitsSelected</title>
<declaration>native GroupEnumUnitsSelected takes group whichGroup, player whichPlayer, boolexpr filter returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!PARAM] whichGroup
> Should be an empty group.

> [!NOTE]
> Must call `SyncSelections` before this to have up-to-date players' selections.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait