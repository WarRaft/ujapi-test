<title>DestructableRestoreLife</title>
<declaration>native DestructableRestoreLife takes destructable d, real life, boolean birth returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Resurrects a destructable with the specified hit points.

> [!PARAM] d
> The destructable to resurrect. If it is not dead, there will be no effect.

> [!PARAM] life
> The amount of hit points the destructable will have when it is
> resurrected. A value of 0, or any value above the destructable's maximum HP,
> will give the destructable its maximum HP (as defined in the object editor).
> Any value below 0.5 will give the destructable 0.5 hit points.

> [!PARAM] birth
> If true, the destructable will play its birth animation upon resurrection.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write