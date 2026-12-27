<title>GetFogModifierX</title>
<declaration>native GetFogModifierX takes fogmodifier whichFogModifier returns real</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

For FOG_OF_WAR_RECT: GetX/Y returns CenterX/CenterY | GetRadius returns area of a rectangle: minX + maxX * minY + maxY.

For FOG_OF_WAR_RADIUS and FOG_OF_WAR_RADIUS_LOCATION behaves normally.

Same logic applies to Setters.

> [!PATCH] UjAPI 1.1.17.231

> [!EFFECT] read