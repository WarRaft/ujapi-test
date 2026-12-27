<title>DestroyEffect</title>
<declaration>native DestroyEffect takes effect whichEffect returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Destroys the effect.
If the model has a death animation, plays it including the sound (temporarily leaving a blood pool), otherwise finishes current animation.

Example (Lua):

```lua
DestroyEffect(AddSpecialEffect([[units\human\sorceress\sorceress.mdx]], 0,0))
DestroyEffect(AddSpecialEffect([[doodads\lordaeronsummer\props\cage\cage.mdx]], 128,0))
```

> [!NOTE]
> v1.36.2: Tree models are unusable. Found under "doodads/terrain/" in game resources, if spawned, they'll appear
> without a texture (apparently the texture path isn't set inside the model).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write