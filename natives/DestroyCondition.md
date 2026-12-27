<title>DestroyCondition</title>
<declaration>native DestroyCondition takes conditionfunc c returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Destroys the provided condition.

> [!NOTE]
> `conditionfunc` extends from `boolexpr`->`agent` and must be explicitly destroyed to prevent leaks.
> However, most functions from blizzard.j destroy passed boolexpr automatically.

> [!NOTE]
> Only call this on conditionfuncs created via `And`,`Or`,`Not`.

> [!NOTE]
> See: `Condition`

> [!PATCH] Blizzard 1.00

> [!EFFECT] write