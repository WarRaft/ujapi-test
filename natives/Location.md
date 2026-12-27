<title>Location</title>
<declaration>native Location takes real x, real y returns location</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a new location that points to the (x,y) map coordinates.

The current Z-height at that map position can be retrieved with `GetLocationZ`.

To avoid leaks, use `RemoveLocation` to destroy the location.

> [!NOTE]
> Some natives may return a location with (0,0,0) which is different from
> a manually created location at (x=0,y=0) that will return the map's height via `GetLocationZ`. 

> [!PATCH] Blizzard 1.00

> [!EFFECT] create