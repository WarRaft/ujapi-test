<title>BlzSetSpecialEffectHeight</title>
<declaration>native BlzSetSpecialEffectHeight takes effect whichEffect, real height returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the effect's absolute Z position (height). This native *appears* to be *mostly* identical to `BlzSetSpecialEffectZ`.

> [!BUG]
> Crashes the game if used on an attached effect (tested 1.36.2 SD):
> ```lua
> bloodmage = CreateUnit(Player(0), FourCC("Hblm"), 0,0, 0)
> birdEffect = AddSpellEffectTargetById(FourCC("hsor"), EFFECT_TYPE_MISSILE, bloodmage, "head")
> BlzSetSpecialEffectScale(birdEffect, 3)
> BlzSetSpecialEffectZ(birdEffect, 128) -- no effect
>
> BlzSetSpecialEffectHeight(birdEffect, 128) -- crash
> ```

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write