<title>AddItemToStock</title>
<declaration>native AddItemToStock takes unit whichUnit, integer itemId, integer currentStock, integer stockMax returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Adds an item of the type itemId with current stock of currentStock and max stock
of stockMax to the specific shop whichUnit.

> [!NOTE]
> Some issues with default Blizzard initialization and that function were met.
> See <http://www.hiveworkshop.com/forums/l-715/a-251815/> for details.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write