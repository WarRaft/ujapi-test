<title>BlzBitOr</title>
<declaration>native BlzBitOr takes integer x, integer y returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the result of connecting all bits of both numbers using OR (in regards of binary numeral system). It returns a number with bits, being set in at least one of the numbers.

3v1 => 3 (0011 v 0001 => 0011)
2v5 => 7 (0010 v 0101 => 0111)

> [!PURE]

> [!PATCH] Blizzard 1.31.0.11889