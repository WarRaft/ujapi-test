<title>GetUnitName</title>
<declaration>constant native GetUnitName takes unit whichUnit returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns unit's name. By default, it's the localized name for unit.

**Example (Lua)**:

```lua
u = CreateUnit(Player(0), FourCC("hfoo"), -30, 0, 90)
print(GetUnitName(u)) --> "Footman"
```

> [!PARAM] whichUnit
> Target unit.

> [!ASYNC]

> [!NOTE]
> See: `BlzSetUnitName`, `GetHeroProperName`, `GetDestructableName`, `GetItemName`, `GetObjectName`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read