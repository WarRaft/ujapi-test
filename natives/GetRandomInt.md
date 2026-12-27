<title>GetRandomInt</title>
<declaration>native GetRandomInt takes integer lowBound, integer highBound returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns a random integer in the range [lowBound, highBound] (inclusive).
Bounds may be negative, but should be lowBound <= highBound.
When lowBound==highBound, always returns that number.

The behaviour is a bit surprising if lowBound > highBound. See `GetRandomReal`
for a full description.

> [!PARAM] lowBound
> The inclusive lower bound of the random number returned.

> [!PARAM] highBound
> The inclusive higher bound of the random number returned.

> [!BUG]
> If you call `GetRandomInt(INT_MIN, INT_MAX)` or `GetRandomInt(INT_MAX, INT_MIN)`
> it will always return the same value, namely `INT_MIN` or `INT_MAX`.

> [!NOTE]
> See <http://hiveworkshop.com/threads/random.286109#post-3073222> for an overview of the algorithm used.

> [!NOTE]
> **Desyncs!** The random number generator is a global, shared resource.
> Do not change its state in local blocks asynchronously.

> [!NOTE]
> See: `GetRandomReal`, `SetRandomSeed`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write