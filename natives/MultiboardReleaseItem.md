<title>MultiboardReleaseItem</title>
<declaration>native MultiboardReleaseItem takes multiboarditem mbi returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Destroys the handle previously created with `MultiboardGetItem`.

It must be used to prevent leaks. Releasing the handle does not destroy or modify the
item.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write