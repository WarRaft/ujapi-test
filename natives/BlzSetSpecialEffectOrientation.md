<title>BlzSetSpecialEffectOrientation</title>
<declaration>native BlzSetSpecialEffectOrientation takes effect whichEffect, real yaw, real pitch, real roll returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the 3-dimensional rotation of the special effect.

> [!PARAM] yaw
> In radian (1*π is a 180° rotation) - rotation around Z-axis, like a unit

> [!PARAM] pitch
> In radian (1*π is a 180° rotation) - rotation around Y-axis

> [!PARAM] roll
> In radian (1*π is a 180° rotation) - rotation around X-axis

> [!NOTE]
> Does not apply if the effect is attached to some model's attachment point (remains 0.0).

> [!NOTE]
> See: `BlzSetSpecialEffectYaw`, `BlzSetSpecialEffectPitch`, `BlzSetSpecialEffectRoll`

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write