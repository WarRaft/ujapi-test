<title>CreateSprite</title>
<declaration>native CreateSprite takes boolean isUber returns sprite</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

Note: any axis setter is ignored by sprites created via AddSpriteToTarget, since they inherit nearly all data from sprite they are attached to.

Axis do not matter, as sprites MUST be attached to something.

> [!PATCH] UjAPI 1.0.37.137

> [!EFFECT] write