<title>And</title>
<declaration>native And takes boolexpr operandA, boolexpr operandB returns boolexpr</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Always returns a new boolean expression that has the result of evaluating logical (expr1 AND expr2).

> [!NOTE]
> `boolexpr` extends from `agent` and must be explicitly destroyed with `DestroyBoolExpr` to prevent leaks.
> However, most functions from blizzard.j destroy passed boolexpr automatically.

> [!NOTE]
> See: `Or`, `Not`, `Condition`, `Filter`, `DestroyBoolExpr`

> [!PATCH] Blizzard 1.00

> [!EFFECT] create