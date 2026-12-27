<title>R2SW</title>
<declaration>native R2SW takes real r, integer width, integer precision returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns a string representation for real r with precision digits and width.
The real is correctly rounded to nearest to fit within the precision.

Lua: Raises an error if r is null.

Works similar to C/C++ [printf](https://www.cplusplus.com/reference/cstdio/printf/),
but does not support negative width (left-align with right padding).

**Example (Lua):**

```lua
R2SW(31.1235, 5, 3) == "31.124"
R2SW(1, 5, 0) == "  1.0" --> two spaces followed by number
```

> [!PARAM] r
> The number to be converted.

> [!PARAM] width
> The width of the string. If the width of the resulting conversion
>              is too small the string will be filled with spaces.
>              Use 0 for no padding.

> [!PARAM] precision
> The amount of decimal places. The minimum possible precision is 1 (automatically set).

> [!NOTE]
> See: `R2S` for a simple converter with preset values.

> [!PURE]

> [!PATCH] Blizzard 1.00