<title>MorphUnitToTypeIdEx</title>
<declaration>native MorphUnitToTypeIdEx takes unit whichUnit, integer unitTypeId, integer unitFlags, boolean updateHealthState, boolean updateManaState, integer healthStateId, integer manaStateId, boolean updateScale, boolean replaceAbilities, ability whichAbility, boolean resetBuildingAnimation returns nothing</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

> [!NOTE]
> A hero can't be morphed into a unit, nor a unit into a hero: the call does nothing. This is intended. A unit into another unit and a hero into another hero are morphed (checked in UjAPI 1.1.42.427, Warcraft III 1.26a).

> [!PATCH] UjAPI 1.0.1.9 or earlier (named in no changelog: its first releases)

> [!EFFECT] write