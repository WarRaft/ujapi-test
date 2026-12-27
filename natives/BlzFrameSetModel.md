<title>BlzFrameSetModel</title>
<declaration>native BlzFrameSetModel takes framehandle frame, string modelFile, integer cameraIndex returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Sets a 3D model for the specified frame.
Supported frame types: `SPRITE`, `MODEL`, `STATUSBAR`.

> [!NOTE]
> If the cameraIndex argument is invalid (non-existent camera ID), the model is drawn in screen space with world sizes (multiplied by the frame’s scale). 
> `X/Y` correspond to screen position, `Z` controls depth (draw order).
> The model will appear rotated by `-90°` around `Z`, then `-90°` around `Y`.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> Sets a `SPRITE`'s (CSpriteFrame's) model, seen by its camera
> `cameraIndex` (`CinematicPortrait`, `BackgroundArt`). A missing model is
> refused (said in the log, nothing changed). Kept and saved as the text is;
> `FrameHold` with `FRAME_HOLD_MODEL` keeps it against the game.

> [!PATCH] jvm 0.1