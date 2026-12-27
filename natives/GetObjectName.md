<title>GetObjectName</title>
<declaration>constant native GetObjectName takes integer objectId returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns localized value for field "name" for the given object type ID (unit, item, ability).
In WorldEdit this is "Text - Name".

If the object ID is invalid, returns literal `Default string` in any locale.

**Example (Lua):** `GetObjectName( FourCC("hfoo") ) --> "Footman"`{.lua}

> [!NOTE]
> See: `UnitId2String`.

> [!PURE]

> [!ASYNC]

> [!BUG]
> Do not use this in a global initialisation (on map init) as it crashes the game there.

> [!PATCH] Blizzard 1.13