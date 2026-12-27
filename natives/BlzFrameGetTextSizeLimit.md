<title>BlzFrameGetTextSizeLimit</title>
<declaration>native BlzFrameGetTextSizeLimit takes framehandle frame returns integer</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Returns the maximum text length (in bytes) allowed for the specified `EDITBOX` frame.
This value corresponds to the limit set by `BlzFrameSetTextSizeLimit` or the FDF property `EditMaxChars`.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> `0` if it has no limit, or isn't an `EDITBOX`.

> [!PATCH] jvm 0.1