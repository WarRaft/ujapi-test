<title>R2S</title>
<declaration>native R2S takes real r returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns a string representation for real r with precision of 3 digits.
The real is correctly rounded to nearest to fit within the precision.

Lua: Raises an error if r is null.

**Example:**

`R2S(1.12) --> 1.120`{.lua}
Equivalent to: `R2SW(r, 0, 3)` and Lua: `string.format("%.3f", r)`{.lua}

> [!NOTE]
> See: `R2SW`.

> [!PURE]

> [!PATCH] Blizzard 1.00