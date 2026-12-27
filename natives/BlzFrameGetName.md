<title>BlzFrameGetName</title>
<declaration>native BlzFrameGetName takes framehandle frame returns string</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Returns the string representation of frame name.

Inherited Frames lose their Name.
SimpleFrames return an empty String.

> [!PARAM] frame
> A handle to frame.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> SimpleFrames give their name too, and so do their `String` and `Texture` children (found with `BlzGetFrameByName`). A frame without a name gives an empty string.

> [!PATCH] jvm 0.1