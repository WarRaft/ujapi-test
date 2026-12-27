<title>BlzSetUnitStringField</title>
<declaration>native BlzSetUnitStringField takes unit whichUnit, unitstringfield whichField, string value returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns true if field is valid and new value was applied; false if invalid unit/field.

> [!PARAM] value
> literal string or a "TRIGSTR_123"

> [!NOTE]
> Many fields don't work at all. See `ConvertUnitStringField` for a list.

> [!NOTE]
> See: `BlzGetUnitStringField`, `GetUnitName`, `GetHeroProperName`

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write