<title>MultiboardGetItem</title>
<declaration>native MultiboardGetItem takes multiboard lb, integer row, integer column returns multiboarditem</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Acquires and returns a new handle for the multiboard cell.

> [!PARAM] lb
> Target multiboard.

> [!PARAM] row
> In which row is the target cell (Y-coord, up-down). Starts from 0.

> [!PARAM] column
> in which column is the target cell (X-coord, left-right). Starts from 0.

> [!NOTE]
> Because a new handle is created each time, the handle must be
> freed with `MultiboardReleaseItem`. The handle is different even if you
> retrieve the same cell of the multiboard (v1.32.10, Lua).

> [!NOTE]
> The parameter order of `row` and `column` is (y,x) if you think of coordinates.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write