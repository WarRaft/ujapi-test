<title>AddSpellEffectByIdLoc</title>
<declaration>native AddSpellEffectByIdLoc takes integer abilityId, effecttype t,location where returns effect</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates the special effect in location where with Z = 0 using the model file
from the Object Editor field of type t from the ability, unit or buff (works
with all these types, though the name states it's ability-only function) with
raw code abilityId. If this field has more than one effect inside, it will only
create the first effect stated in the field, ignoring all others.

> [!NOTE]
> In older patches to create an effect with a Z-position other than zero see <https://www.hiveworkshop.com/threads/function-to-create-effect-at-z.165250/#post-1561722>.
> In 1.29.2.9231 and newer use `BlzSetSpecialEffectPosition` or `BlzSetSpecialEffectZ`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write