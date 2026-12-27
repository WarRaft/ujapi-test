<title>Deg2Rad</title>
<declaration>native Deg2Rad takes real degrees returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Converts degrees into radians. This is similar to multiplying the degree value by pi / 2.

> [!PARAM] degrees
> The degree input.

> [!NOTE]
> This is slightly more accurate than multiplying the degree value
> by `bj_PI / 2`. `bj_PI` has a value of 3.14159. This native uses a pi value closer to 3.141592496.

> [!PURE]

> [!PATCH] Blizzard 1.00