<title>PingMinimap</title>
<declaration>native PingMinimap takes real x, real y, real duration returns nothing</declaration>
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

> [!NOTE]
> This ping has the semantics of a "simple" ping (GUI/blizzard.j terminology).

> [!NOTE]
> As a "simple" ping, pings created with this function have a default shape of a rotating circle with 4 arrows
> pointing inwards and periodically emitting a growing circle that fades out like a pulse. There is also a dot in the center.

> [!NOTE]
> This ping is neon green on default.

> [!NOTE]
> There can only be 16 pings at a time. When a new one is created but there are already 16,
> the oldest will be deleted in favor of the new one. This includes user pings: user pings can be deleted by this function
> and user pings can overwrite scripted pings.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write