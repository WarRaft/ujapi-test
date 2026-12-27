<title>BlzFrameSetMinMaxValue</title>
<declaration>native BlzFrameSetMinMaxValue takes framehandle frame, real minValue, real maxValue returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Only for FrameType that use this feature:
`SLIDER`, `SIMPLESTATUSBAR`, `STATUSBAR`.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> The frame's value is brought within them. A least above the most is refused, with a line in wc3-run's log.

> [!PATCH] jvm 0.1