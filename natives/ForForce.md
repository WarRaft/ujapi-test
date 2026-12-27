<title>ForForce</title>
<declaration>native ForForce takes force whichForce, code callback returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Executes a callback function for every player in a given force. Within the callback, calling `GetEnumPlayer` returns the player of the current iteration.

> [!NOTE]
> The iteration order is given by the player id, ascending (e.g., `Player(3)`, then `Player(7)`, then `Player(15)`) regardless in which order the players were added to the force.

> [!PATCH] Blizzard 1.00

> [!EFFECT] wait