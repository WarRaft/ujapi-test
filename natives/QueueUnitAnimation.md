<title>QueueUnitAnimation</title>
<declaration>native QueueUnitAnimation takes unit whichUnit, string whichAnimation returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Start new animation after the currently active animation finishes.

Allows for a smooth transition (where possible) unlike `SetUnitAnimation`.

The start/end behavior (like forced restart or transition to a different animation at the end) depends on the animation itself.

> [!NOTE]
> **Example (Lua, 2.0.3):**
>
> ```lua
> -- Play goblin merchant's forgotten slide animation once
> -- then return to regular "Stand" (idle) animation
> u_ngme = CreateUnit(Player(0), FourCC("ngme"), 0, 0, -80)
> QueueUnitAnimation(u_ngme, "Stand Work")
> QueueUnitAnimation(u_ngme, "Stand")
> ```

> [!NOTE]
> See: `SetUnitAnimation`, `SetUnitAnimationByIndex`, `SetUnitAnimationWithRarity`, `AddUnitAnimationProperties`

> [!PARAM] whichAnimation
> animation name, case-insensitive

> [!PATCH] Blizzard 1.00

> [!EFFECT] write