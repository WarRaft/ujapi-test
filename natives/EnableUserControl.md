<title>EnableUserControl</title>
<declaration>native EnableUserControl takes boolean b returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Toggles user's input controls.

When disabled this includes:

- hide the cursor (you can still see UI on-hover effects with menu buttons and
even mouse-down animation on ability buttons)
- on-hover unit selection circles no longer show (cannot be overridden with
`EnableDragSelect`, `EnablePreSelect`, `EnableSelect`)
- disable all hotkeys (binds, abilities, minimap, menus like F10), only Alt+F4 continues to work

> [!PARAM] b
> `true` to enable control, `false` to disable

> [!PATCH] Blizzard 1.00

> [!EFFECT] write