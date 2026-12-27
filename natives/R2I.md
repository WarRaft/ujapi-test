<title>R2I</title>
<declaration>native R2I takes real r returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns an integer representation for real r. The output will be rounded towards 0 if it is a real number.

Lua: Only raises an error if r is null.

For extermely large values the minimum/maximum representable signed integer will be returned
(e.g. for Lua: `math.mininteger`{.lua} and `math.maxinteger`{.lua})

> [!NOTE]
> NaN is not a possible value in Warcraft 3 (always reset to 1.0).

> [!PURE]

> [!PATCH] Blizzard 1.00