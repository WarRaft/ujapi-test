<title>SetUnitPathingLimit</title>
<declaration>native SetUnitPathingLimit takes unit whichUnit, integer level, integer limit returns nothing</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

Limit is 0 to 32,767 (anything lower than 0 will default to -32,767). Use -1 (or any other negative number) to "erase" limit.

> [!PATCH] UjAPI 1.1.34.338

> [!EFFECT] write