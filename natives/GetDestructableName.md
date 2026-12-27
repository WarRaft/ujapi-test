<title>GetDestructableName</title>
<declaration>native GetDestructableName takes destructable d returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns localized name for destructable.

**Example (Lua)**:

```lua
d = CreateDestructable(FourCC("LTbr"), 96, 0, 180, 1, 0)
print(GetDestructableName(d)) --> "Barrel"
```

> [!ASYNC]

> [!NOTE]
> See: `GetUnitName`, `GetItemName`, `GetObjectName`.

> [!PATCH] Blizzard 1.13

> [!EFFECT] read