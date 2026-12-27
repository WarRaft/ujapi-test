<title>BlzFrameSetTextSizeLimit</title>
<declaration>native BlzFrameSetTextSizeLimit takes framehandle frame, integer size returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Sets the maximum number of characters that can be entered into an `EDITBOX` frame.
Overrides the FDF property `EditMaxChars`.

> [!NOTE]
> The limit counts bytes, not characters. Multi-byte symbols (e.g. Cyrillic, Asian) count as two or more towards the limit.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> `0` for no limit. `BlzFrameSetText` is bound by it too, and cuts no character in two.

> [!PATCH] jvm 0.1