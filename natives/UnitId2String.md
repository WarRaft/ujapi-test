<title>UnitId2String</title>
<declaration>constant native UnitId2String takes integer unitId returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

**Example (Lua):** `UnitId2String( FourCC("hfoo") ) --> "footman" (internal name, not localized)`{.lua}

> [!NOTE]
> See `GetObjectName` if you need to retrieve a unit's localized pretty name by the type ID.

> [!BUG]
> Always returns null after the game is loaded/if the game is a replay.

> [!BUG]
> Do not use this in a global initialisation (on map init) as it returns null there.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write