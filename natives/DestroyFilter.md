<title>DestroyFilter</title>
<declaration>native DestroyFilter takes filterfunc f returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Destroys the provided filter function.

> [!NOTE]
> `filterfunc` extends from `boolexpr`->`agent` and must be explicitly destroyed with `DestroyBoolExpr`/`DestroyFilter` to prevent leaks.
> However, most functions from blizzard.j destroy passed boolexpr automatically.

> [!NOTE]
> Only call this on filterfunc created via `And`,`Or`,`Not`.

> [!NOTE]
> See: `Filter`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write