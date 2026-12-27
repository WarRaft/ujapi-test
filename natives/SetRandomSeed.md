<title>SetRandomSeed</title>
<declaration>native SetRandomSeed takes integer seed returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the internal [PRNG's](https://en.wikipedia.org/wiki/Pseudorandom_number_generator) seed.

Useful for testing or when you want a repeatable outcome. WorldEdit has an option to run test maps with a fixed seed, you can achieve the same result with this.

**Example:**

	SetRandomSeed(42)
	GetRandomInt(0, 18) == 12
	GetRandomInt(0, 18) == 2
	SetRandomSeed(42)
	GetRandomInt(0, 18) == 12

> [!PARAM] seed
> New seed for the PRNG.

> [!NOTE]
> **Desyncs!** The random number generator is a global, shared resource. Do not change its state in local blocks asynchronously.

> [!NOTE]
> See: `GetRandomInt`, `GetRandomReal`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write