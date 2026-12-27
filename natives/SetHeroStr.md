<title>SetHeroStr</title>
<declaration>native SetHeroStr takes unit whichHero, integer newStr, boolean permanent returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the hero's strength property. If the new strength property is less than current value, the hero will lose HP.

> [!NOTE]
> Hero cannot lose HP below 1.0, which means that removing X strength and then adding X strength back can result in healing.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write