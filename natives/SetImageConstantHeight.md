<title>SetImageConstantHeight</title>
<declaration>native SetImageConstantHeight takes image whichImage, boolean flag, real height returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Untested, but if its decription can account for anthing, it locks the Z position
to the given height, if the flag is true. After a bit of testing i concluded
that this is the only function thats able to modify an images Z offset.

> [!PATCH] Blizzard 1.18a

> [!EFFECT] write