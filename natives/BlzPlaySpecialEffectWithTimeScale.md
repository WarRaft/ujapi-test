<title>BlzPlaySpecialEffectWithTimeScale</title>
<declaration>native BlzPlaySpecialEffectWithTimeScale takes effect whichEffect, animtype whichAnim, real timeScale returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Plays a specific subanimation (tag) on a specified special effect at a specific timeScale (speed).

1. *Overrides the currently playing animation/subanimation.*
2. *TimeScale is a real, meaning that it can be both negative and positive numbers with decimals, there are examples in which you can use negative numbers mid animation to make it go backwards, however in this case it starts at 0 meaning that it can’t be negative.*

> [!NOTE]
> See `BlzSpecialEffectClearSubAnimations` for subanimation tag examples.

> [!PATCH] Blizzard 1.30.0.9655

> [!EFFECT] write