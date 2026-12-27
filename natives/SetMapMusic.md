<title>SetMapMusic</title>
<declaration>native SetMapMusic takes string musicName, boolean random, integer index returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!NOTE]
> If music is disabled, these calls do nothing.

> [!NOTE]
> If musicName is a semicolon-delimited list, the whole list of music is played. The index and random parameters seem to be with respect to the list.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write