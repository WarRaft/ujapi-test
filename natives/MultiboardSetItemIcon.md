<title>MultiboardSetItemIcon</title>
<declaration>native MultiboardSetItemIcon takes multiboarditem mbi, string iconFileName returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the cell's icon. It is a grey eye icon by default.

> [!PARAM] mbi
> Target cell handle.

> [!PARAM] iconFileName
> Path to new icon texture.

> [!NOTE]
> Setting an invalid texture path will result in an undefined texture (100% green).

> [!NOTE]
> See: `MultiboardSetItemsIcon`.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write