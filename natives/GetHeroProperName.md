<title>GetHeroProperName</title>
<declaration>native GetHeroProperName takes unit whichHero returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the hero's "Proper Name".

A "proper name" is one of the multiple names a hero can get at random.
It's the big name displayed above the experience bar.

**Example (Lua, 2.0.2):**

```lua
h1 = CreateUnit(Player(0), FourCC("Hamg"), -30, 0, 90)
print(GetUnitName(h1) .." (unit name) aka (proper name) ".. GetHeroProperName(h1))

-- equivalent to:
print(BlzGetUnitStringField(h1, UNIT_SF_PROPER_NAMES))
```

> [!NOTE]
> Will return `null` on non-hero units or `null`.

> [!NOTE]
> See: `BlzSetUnitName`, `BlzGetUnitStringField`, `GetDestructableName`, `GetItemName`, `GetObjectName`.

> [!PATCH] Blizzard 1.15

> [!EFFECT] read