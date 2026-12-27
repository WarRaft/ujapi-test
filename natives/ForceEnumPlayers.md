<title>ForceEnumPlayers</title>
<declaration>native ForceEnumPlayers takes force whichForce, boolexpr filter returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Populates the force by iterating all existing players and AI (excluding player neutral etc.) and adds them to force if filter returned true.

Calling `GetFilterPlayer` will return the current player, see `Filter`.

> [!NOTE]
> If you only want to iterate the force without changing it, use `ForForce`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait