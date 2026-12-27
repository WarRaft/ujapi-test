<title>SetAltMinimapIcon</title>
<declaration>native SetAltMinimapIcon takes string iconPath returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the "alternative icon". You can display this icon for any unit via
`UnitSetUsesAltIcon`.

> [!NOTE]
> Only one icon can be the "alternative icon" but you can give each
> player a different icon via `GetLocalPlayer`.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write