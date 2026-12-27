<title>Cheat</title>
<declaration>native Cheat takes string cheatStr returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Applies the specified cheat, but only if the game is single player. There are a
few cheats that can be toggled on or off. If the cheat is enabled, entering the
cheat again will disable it. If the cheat is disabled, entering the cheat will
enable it again. Upon entering, the text "Cheat Enabled!" will be displayed.

> [!PARAM] cheatStr
> The cheat to enter.

> [!NOTE]
> For a list of all cheats see <http://classic.battle.net/war3/cheatcodes.shtml>.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write