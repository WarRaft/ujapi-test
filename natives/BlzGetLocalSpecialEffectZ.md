<title>BlzGetLocalSpecialEffectZ</title>
<declaration>native BlzGetLocalSpecialEffectZ takes effect whichEffect returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Get the absolute Z map coordinate (Cartesian System; height aka altitude) of the special effect.

If the effect is attached to something, returns 0.0.

> [!NOTE]
> An effect's height is not dynamically updated to account for terrain or elevated platform changes.

> [!NOTE]
> See: `BlzSetSpecialEffectHeight`, `BlzSetSpecialEffectPosition`, `BlzSetSpecialEffectPositionLoc`

> [!ASYNC]

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] read