<title>GetPlayerTechMaxAllowed</title>
<declaration>constant native GetPlayerTechMaxAllowed takes player whichPlayer, integer techid returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!NOTE]
> This can be used to limit player's maximum amount of units. INT_MAX by default.
>
> Upon reaching this limit, the player will not be able to queue this unit for training
> any longer and the icon will be hidden. When units die, training will be allowed again.

> [!NOTE]
> See: `SetPlayerTechMaxAllowed`

> [!PATCH] Blizzard 1.00

> [!EFFECT] read