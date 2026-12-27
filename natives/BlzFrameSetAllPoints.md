<title>BlzFrameSetAllPoints</title>
<declaration>native BlzFrameSetAllPoints takes framehandle frame, framehandle relative returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Copies the relative frame's size and position. The relationship remains live,
so later changes to the relative frame also update this frame.

Example:

````lua
BlzHideOriginFrames(true)
BlzFrameSetAllPoints(BlzGetOriginFrame(ORIGIN_FRAME_WORLD_FRAME, 0), BlzGetOriginFrame(ORIGIN_FRAME_GAME_UI, 0))
````

> [!PARAM] frame
> the frame moved/resized.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!PATCH] jvm 0.1