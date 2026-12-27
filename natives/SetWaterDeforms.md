<title>SetWaterDeforms</title>
<declaration>native SetWaterDeforms takes boolean val returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets whether terrain deformations also affect the water mesh on top of it.

> [!PARAM] val
> If this is true, terrain deformations will affect the water mesh.

> [!NOTE]
> This is only during transitions of terrain deformations, i.e., for temporary terrain deformations and during the transition
> of permanent terrain deformations. After a permanent terrain deformation has completed, the water deformation will revert instantly.

> [!NOTE]
> The default is false.

> [!PATCH] Blizzard 1.13

> [!EFFECT] write