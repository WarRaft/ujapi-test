<title>GetItemName</title>
<declaration>constant native GetItemName takes item whichItem returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns localized name of the item.

**Example (Lua):**

```lua
item = CreateItem(FourCC("war2"), 64, 128)
print(GetItemName(item)) --> Боевые барабаны орков (Orcs' battledrums)
```

> [!ASYNC]

> [!NOTE]
> See: `GetUnitName`, `GetDestructableName`, `GetObjectName`.

> [!PATCH] Blizzard 1.13

> [!EFFECT] read