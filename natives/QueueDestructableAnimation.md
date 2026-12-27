<title>QueueDestructableAnimation</title>
<declaration>native QueueDestructableAnimation takes destructable d, string whichAnimation returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Start new animation after the currently active animation finishes.

Allows for a smooth transition (where possible) unlike `SetDestructableAnimation`.

The start/end behavior (like forced restart or transition to a different animation at the end) depends on the animation itself.

> [!NOTE]
> **Example (Lua, 2.0.3):**
>
> ```lua
> volcano = CreateDestructable(FourCC("Volc"), 0, 400, 0.0, 1.0, 0)
> SetDestructableAnimation(volcano, "birth")
> QueueDestructableAnimation(volcano, "death")
> ```

> [!PARAM] d
> target destructable

> [!PARAM] whichAnimation
> animation name, case-insensitive

> [!PATCH] Blizzard 1.00

> [!EFFECT] write