<title>BlzSetSpecialEffectZ</title>
<declaration>native BlzSetSpecialEffectZ takes effect whichEffect, real z returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the effect's absolute Z map position (altitude aka height).

> [!NOTE]
> Does not apply if the effect is attached to some model's attachment point (remains 0.0).

> [!NOTE]
> Before 1.29 there was no direct way to set a special effect's height. The following trick was used as a workaround:
>
>     // Creates a temporary platform in the air, the special effect will be put on top of it:
>     set tempDestr = CreateDestructableZ('OTis', x, y, z, 0, 1, 0)
>     // Effect spawns on top of platform
>     call DestroyEffect(AddSpecialEffect(effectPath, x, y))
>     // Remove platform immediately, only the effect will remain visible for its life duration
>     call RemoveDestructable(tempDestr)

> [!BUG]
> In versions 1.29-?? it will set the Z coordinate, but reset the X and Y to where it was spawned in.
> v1.36.2: Works as expected.

> [!NOTE]
> See: `BlzSetSpecialEffectPosition`, `BlzSetSpecialEffectHeight`

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write