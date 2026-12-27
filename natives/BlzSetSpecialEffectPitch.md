<title>BlzSetSpecialEffectPitch</title>
<declaration>native BlzSetSpecialEffectPitch takes effect whichEffect, real pitch returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!PARAM] pitch
> In radian (1*π is a 180° rotation) - rotation around Y-axis

> [!NOTE]
> Does not apply if the effect is attached to some model's attachment point (remains 0.0).

> [!NOTE]
> See: `BlzSetSpecialEffectOrientation`, `BlzSetSpecialEffectYaw`, `BlzSetSpecialEffectRoll`

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write