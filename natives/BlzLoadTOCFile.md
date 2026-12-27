<title>BlzLoadTOCFile</title>
<declaration>native BlzLoadTOCFile takes string TOCFile returns boolean</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Loads a TOC file containing paths to FDF files that define frame templates or
localized strings. Returns `true` on success.

> [!NOTE]
> FDF errors will be logged to
> `C:\Users\USERNAME\Documents\Warcraft III\Logs\War3Log.txt`
> or inside `Warcraft III Public Test`. New log lines may not be flushed immediately,
> close the game process to make sure everything has been written out so far.

> [!NOTE]
> FDF load order matters. List base/included FDF files before templates that
> inherit from them.

> [!BUG]
> The TOC must end with empty lines. CRLF files need at least one empty final
> line; LF-only files need two. Without the required ending, the last listed FDF
> can be silently skipped.

> [!BUG]
> An FDF syntax error skips the remainder of that file. A duplicate
> top-level frame name can also abort processing of the remaining definitions.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> On 1.26a a map can't replace the game's FDF files; this reads its own (from the map's archive) into the game's definitions, the game's kept. What the game says of them (an error, the file and line) goes to wc3-run's log. A TOC is read once a game's run; it's read again for a loaded game.

> [!NOTE]
> A frame defined only in a file the game includes (`IncludeFile`), such as `EscMenuTitleTextTemplate`, can't be inherited: the error stops the rest of the file. With `DecorateFileNames` a file's name is a key of the skin (`war3skins.txt`), not a path.

> [!PATCH] jvm 0.1