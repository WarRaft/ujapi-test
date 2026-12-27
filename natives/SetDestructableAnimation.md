<title>SetDestructableAnimation</title>
<declaration>native SetDestructableAnimation takes destructable d, string whichAnimation returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Immediately start playing new animation.

If the animation requires a change, cancel current animation and start new animation. There is no smooth transition.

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
>
> See `SetUnitAnimation` for the list of available tokens and the rules used to look up an `whichAnimation`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write