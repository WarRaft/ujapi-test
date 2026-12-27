<title>GetLocalizedString</title>
<declaration>native GetLocalizedString takes string source returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

returns a translated string for the client's local language.
Without an available translation, returns `source`.

The result will differ between players with different languages.
Possible sources are the .fdf files and the war3map.wts file.

**Example:** `GetLocalizedString("REFORGED")` -> "Reforged"

> [!BUG]
> (Jass) Cannot assign it to a constant variable as it will crash the game.
> `constant string foo = GetLocalizedString("bar")`

> [!ASYNC]

> [!PATCH] Blizzard 1.00

> [!EFFECT] read