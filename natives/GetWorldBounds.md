<title>GetWorldBounds</title>
<declaration>native GetWorldBounds takes nothing returns rect</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns a new instance of rectangle that spans the entire map, including
unplayable borders, in world coordinates.

Since this creates a new rectangle on each call, the rectangle object must be
destroyed manually by calling `RemoveRect`.

> [!NOTE]
> See: `Rect`, `RemoveRect`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] create