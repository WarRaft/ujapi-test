<title>CreateItem</title>
<declaration>native CreateItem takes integer itemid, real x, real y returns item</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates an item object at the specified coordinates ( x , y ).

**Example:**

```jass
call CreateItem('war2', 256, 384) // Jass
```
```lua
myItem = CreateItem(FourCC("war2"), 256, 384) -- Lua
```

> [!PARAM] itemid
> The rawcode of the item.

> [!PARAM] x
> The x-coordinate of the item.

> [!PARAM] y
> The y-coordinate of the item.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write