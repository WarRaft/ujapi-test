<title>BlzSetSpecialEffectColor</title>
<declaration>native BlzSetSpecialEffectColor takes effect whichEffect, integer r, integer g, integer b returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the vertex colors of the special effect.

**Example (Lua):**

The question mark (SD) model is excellent for experimentation, because it is completely white.

If we remove the green channel, it will appear pink/magenta (red+blue).
Setting all channels to 0 will produce a black model.

```lua
questionMark = AddSpecialEffect([[objects\randomobject\randomobject.mdx]], -128, 0)
BlzSetSpecialEffectColor(questionMark, 255,0,255)
```

> [!PARAM] r
> only accepts values 0-255 (no light - fully lit)

> [!PARAM] g
> only accepts values 0-255 (no light - fully lit)

> [!PARAM] b
> only accepts values 0-255 (no light - fully lit)

> [!NOTE]
> Does nothing if any single parameter is invalid or out of range.

> [!NOTE]
> See: Similar to how `SetUnitVertexColor` works.
> Not to be confused with `BlzSetSpecialEffectColorByPlayer` (tinting color)

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write