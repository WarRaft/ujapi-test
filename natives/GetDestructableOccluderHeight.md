<title>GetDestructableOccluderHeight</title>
<declaration>native GetDestructableOccluderHeight takes destructable d returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns value of field 'boch' (occH) aka "Art - Occlusion Height".

Returns 0 on failure, some objects have a real value of 0 too.

> [!NOTE]
> See: `SetDestructableOccluderHeight`

> [!NOTE]
> **Example (Lua, 2.0.3):**
>
> ```lua
> winterTree = CreateDestructable(FourCC("WTst"), 0, 0, 180, 1.0, 0)
> print("default: ".. GetDestructableOccluderHeight(winterTree))
> SetDestructableOccluderHeight(occGround, 266)
> print("changed: ".. GetDestructableOccluderHeight(occGround))
> ```

> [!PATCH] Blizzard 1.07

> [!EFFECT] read