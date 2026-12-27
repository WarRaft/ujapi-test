<title>UnitDamageTarget</title>
<declaration>native UnitDamageTarget takes unit whichUnit, widget target, real amount, boolean attack, boolean ranged, attacktype attackType, damagetype damageType, weapontype weaponType returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Deals damage to target widget from a source unit.

> [!PARAM] whichUnit
> The source of the damage. To actual deal damage it should be
> not `null`.

> [!PARAM] target
> The target being damaged.

> [!PARAM] amount
> How much damage is being dealt.

> [!PARAM] attack
> Consider the damage dealt as being an attack.

> [!PARAM] ranged
> Consider the damage dealt as being from a ranged source.

> [!NOTE]
> For some insight about the different configurations of the different
> types see [this post](http://www.wc3c.net/showpost.php?p=1030046&postcount=19).

> [!PATCH] Blizzard 1.17a

> [!EFFECT] write