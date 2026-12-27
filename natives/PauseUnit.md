<title>PauseUnit</title>
<declaration>native PauseUnit takes unit whichUnit, boolean flag returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Pauses a unit. A paused unit has the following properties:

  * Buffs/effects are suspended
  * Orders are stored when paused and fired on unpause
  * The paused unit does not accept powerups. `UnitAddItem` returns true but
    the item is not picked up

> [!PATCH] Blizzard 1.00

> [!EFFECT] write