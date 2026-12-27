<title>DestroyTextTag</title>
<declaration>native DestroyTextTag takes texttag t returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Destroys a text tag.

> [!PARAM] t
> The text tag to destroy.

> [!NOTE]
> When a text tag is destroyed, its ID is pushed to a stack for recycling (see `CreateTextTag`).

> [!PATCH] Blizzard 1.07

> [!EFFECT] write