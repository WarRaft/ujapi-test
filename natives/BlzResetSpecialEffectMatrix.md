<title>BlzResetSpecialEffectMatrix</title>
<declaration>native BlzResetSpecialEffectMatrix takes effect whichEffect returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Resets the effect's 3-dimensional scaling matrix. Default is {1,1,1}.

> [!NOTE]
> Does not reset the general scale `BlzSetSpecialEffectScale`.

> [!BUG]
> (Tested 1.36.2) Resets yaw, roll, pitch too.

> [!NOTE]
> See: `BlzSetSpecialEffectMatrixScale`, `BlzSetSpecialEffectOrientation`,
> `BlzSetSpecialEffectYaw`, `BlzSetSpecialEffectRoll`, `BlzSetSpecialEffectPitch`

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write