<title>SubString</title>
<declaration>native SubString takes string source, integer start, integer end returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns a new substring from the interval `[start, end)` (inclusive, exclusive).
Positions are zero-indexed.
For empty or invalid out-of-bounds values returns an empty string "" (in Lua).

For start>end returns substring beginning with start until the actual end of string.
For start<0 returns an empty string.

> [!NOTE]
> Reforged 2.0.4: `start` and `end` are UTF-8 byte
> offsets, matching `StringLength`. A slice can split a multi-byte character. The
> partial bytes are retained without an error or adjustment to a character
> boundary, and adjacent slices concatenate back to the original string exactly:
>
> ```lua
> SubString("дä", 0, 1) .. SubString("дä", 1, 4) == "дä"
> SubString("дä", 0, 2) == "д"
> ```
>
> See `StringHash` for detecting a slice that starts with a multi-byte lead byte
> but ends before the character is complete.
>
> **Examples (Lua):**
>
> ```lua
> SubString("abc", 0, 0) == ""
> SubString("abc", 0, 1) == "a"
> SubString("abc", 2, 3) == "c"
> SubString("abc", 0, 3) == "abc"
> SubString("abcdef", 2, 0) == "cdef"
> ```

> [!PARAM] source
> Text string.

> [!PARAM] start
> Starting byte position, zero-indexed, inclusive.

> [!PARAM] end
> Ending byte position, zero-indexed, exclusive.

> [!PURE]

> [!PATCH] Blizzard 1.00