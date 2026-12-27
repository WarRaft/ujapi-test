<title>GetPlayerName</title>
<declaration>native GetPlayerName takes player whichPlayer returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the player name.

**Example (Lua):**

````lua
-- assuming you play as player Red
local name = GetPlayerName(Player(0)) --> your player name as text
````

If the player is not present in the game or is one of the internal players, returns localized string + one-based player number (WorldEdit-like):

````lua
local me = GetPlayerName( Player(0) ) --> your player name as text
local np = GetPlayerName( Player(PLAYER_NEUTRAL_PASSIVE) ) --> "Player 28"
````

> [!PATCH] Blizzard 1.00

> [!EFFECT] read