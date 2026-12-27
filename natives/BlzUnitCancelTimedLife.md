<title>BlzUnitCancelTimedLife</title>
<declaration>native BlzUnitCancelTimedLife takes unit whichUnit returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Removes a unit's timed life, therefore killing it.

Does nothing when used on a regular unit.

> [!NOTE]
> Internally the code is similar to `UnitRemoveAbility`.

> [!NOTE]
> **Example (Lua):**
>
> ```lua
> -- creates a permanent water elemental, without timed life
> waterElem = CreateUnit(Player(0), FourCC("hwat"), -30, 0, 90)
>
> -- applies 30 second timed life
> UnitApplyTimedLife(waterElem, FourCC("BHwe"), 30)
>
> -- removes and kills the elemental
> BlzUnitCancelTimedLife(waterElem)
> ```

> [!NOTE]
> See: `UnitApplyTimedLife`, `UnitPauseTimedLife`

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write