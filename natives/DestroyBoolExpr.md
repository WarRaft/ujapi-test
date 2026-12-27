<title>DestroyBoolExpr</title>
<declaration>native DestroyBoolExpr takes boolexpr e returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Destroys the provided boolean expression.

> [!NOTE]
> `boolexpr` extends from `agent` and must be explicitly destroyed to prevent leaks.
> However, most functions from blizzard.j destroy passed boolexpr automatically.

> [!NOTE]
> Only call this on boolexpr created via `And`,`Or`,`Not`.

> [!NOTE]
> See: `And`, `Or`, `Not`, `Condition`, `Filter`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write