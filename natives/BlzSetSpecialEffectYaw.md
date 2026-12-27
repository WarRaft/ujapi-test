<title>BlzSetSpecialEffectYaw</title>
<declaration>native BlzSetSpecialEffectYaw takes effect whichEffect, real yaw returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Rotates the model around the Z-axis (like rotating a unit).

> [!PARAM] yaw
> In radian (1*π is a 180° rotation) - rotation around Z-axis, like a unit

> [!NOTE]
> Does not apply if the effect is attached to some model's attachment point (remains 0.0).

> [!NOTE]
> See: `BlzSetSpecialEffectOrientation`, `BlzSetSpecialEffectPitch`, `BlzSetSpecialEffectRoll`

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write