<title>PingMinimapEx</title>
<declaration>native PingMinimapEx takes real x, real y, real duration, integer red, integer green, integer blue, boolean extraEffects returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Pings a spot on the minimap.

> [!PARAM] x
> horizontal world coordinate of the ping.

> [!PARAM] y
> vertical world coordinate of the ping.

> [!PARAM] duration
> duration of the ping in seconds.

> [!PARAM] red
> 0-255 red color (value mod 256).

> [!PARAM] green
> 0-255 green color (value mod 256).

> [!PARAM] blue
> 0-255 blue color (value mod 256).

> [!PARAM] extraEffects
> When true, the ping will have the appearance of a "flashy" ping. Otherwise it will be a "simple" ping (see notes).

> [!NOTE]
> "Simple" pings (GUI/blizzard.j terminology) have a default shape of a rotating circle with 4 arrows
> pointing inwards and periodically emitting a growing circle that fades out like a pulse. There is also a dot in the center.

> [!NOTE]
> "Flashy" pings (GUI/blizzard.j terminology) have the same shape as user-generated pings. On default, they first feature an exclamation mark
> and a large circle growing and fading out before going into a stable state where smaller circles are periodically emitted growing and fading out
> like a pulse and there is a static exclamation mark in the center.

> [!NOTE]
> Pings with red == 255 && green == 0 && blue == 0 (mod 256) have a special shape, appearing as "attack" or "warning" pings (GUI/blizzard.j terminology).
> On default, if extraEffects is false, it is similar to "simple" pings but the rotating arrows are flying in from outside before getting attached to the circle.
> On default, if extraEffects is true, it additionally briefly shows an exclamation mark when the ping vanishes (bug?).

> [!NOTE]
> There can only be 16 pings at a time. When a new one is created but there are already 16,
> the oldest will be deleted in favor of the new one. This includes user pings: user pings can be deleted by this function
> and user pings can overwrite scripted pings.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write