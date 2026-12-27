<title>GetLocalizedHotkey</title>
<declaration>native GetLocalizedHotkey takes string source returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the `integer` hotkey for a specific game action à la `"GAMEOVER_QUIT_GAME"`.
You can look up potential values in `UI\FrameDef\GlobalStrings.fdf`.

> [!NOTE]
> To define own values you have to import a file named `war3mapMisc.txt`
> into your map. A sample `war3mapMisc.txt` could look like this:
>
>     [Hotkeys]
>     ,=44
>     !='!'
>     A='A'
>     B='B'
>     C='C'
>     // etc.
>
> See also <https://www.hiveworkshop.com/threads/chrord.274579/>.

> [!ASYNC]

> [!PATCH] Blizzard 1.00

> [!EFFECT] read