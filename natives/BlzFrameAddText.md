<title>BlzFrameAddText</title>
<declaration>native BlzFrameAddText takes framehandle frame, string text returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Start a NewLine and add text. Works only with `TEXTAREA` frames.

> [!PATCH] Blizzard 1.31.1.12173

> [!EFFECT] write

## jvm

> [!NOTE]
> Only a `TEXTAREA` takes it. As many lines are kept as the frame's `TextAreaMaxLines` says, the oldest going first. `BlzFrameSetText` empties the area before its text is put in. The lines are saved with the game.

> [!PATCH] jvm 0.1