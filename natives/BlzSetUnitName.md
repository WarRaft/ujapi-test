<title>BlzSetUnitName</title>
<declaration>native BlzSetUnitName takes unit whichUnit, string name returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Change individual unit's name at runtime. Applies immediately.

**Example (Lua, 2.0.2):**

```lua
u1 = CreateUnit(Player(0), FourCC("hfoo"), -30, 0, 90)
BlzSetUnitName(u1, "Unit One")

-- restore localized name based on unit type:
u1rawcode = GetUnitTypeId(u1)
BlzSetUnitName(u1, GetObjectName( u1rawcode ))
```

> [!BUG]
> (tested v2.0.4.23556): Setting to an empty string will crash the game:
>
> ```lua
> u = CreateUnit(Player(0), FourCC("hfoo"), -30, 0, 90)
> BlzSetUnitName(u, "")
> ```

> [!NOTE]
> See: `GetUnitName`, `GetHeroProperName`, `GetDestructableName`, `GetItemName`, `GetObjectName`.

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write