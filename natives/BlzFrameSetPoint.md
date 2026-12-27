<title>BlzFrameSetPoint</title>
<declaration>native BlzFrameSetPoint takes framehandle frame, framepointtype point, framehandle relative, framepointtype relativePoint, real x, real y returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Unbinds a point of FrameA and places it relative to a point of FrameB.
When FrameB moves FrameA's point will keep this rule and moves with it.

Each point of a frame can be placed to one point.
By placing multiple points of one Frame a Size is enforced.

> [!NOTE]
> Setting one point does not remove the frame's other anchors. When moving
> an existing or default frame, call `BlzFrameClearAllPoints` first unless
> multiple anchors are intentional. Conflicting live anchors can stretch or
> collapse a frame.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!PATCH] jvm 0.1