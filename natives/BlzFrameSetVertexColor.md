<title>BlzFrameSetVertexColor</title>
<declaration>native BlzFrameSetVertexColor takes framehandle frame, integer color returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Sets the vertex color of model/sprite frames, `SIMPLESTATUSBAR` fills and
SimpleFrame `Texture` children.

> [!NOTE]
> This does not tint ordinary Frame-family `BACKDROP` textures, images or
> buttons. Use another texture or FDF backdrop for those frame types.

> [!PARAM] color
> Four byte integer of the form 0xaarrggbb. You can also use `BlzConvertColor` to create such an integer.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> Of a SimpleFrame, colours all its `String`s and `Texture`s; of one of those, it alone. Their alpha is the colour's: of this and `BlzFrameSetAlpha`, the one called last counts. A `BACKDROP` stays as it is, with a line in wc3-run's log.

> [!PATCH] jvm 0.1