<title>BlzCreateFrameByType</title>
<declaration>native BlzCreateFrameByType takes string typeName, string name, framehandle owner, string inherits, integer createContext returns framehandle</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Create & Define a new (Simple)Frame.
Can use a root-(Simple)Frame-BluePrint with inherits, when that is done it needs to be a loaded BluePrint.

> [!BUG]
> `BACKDROP`, `TEXTAREA`, `SIMPLEMESSAGEFRAME`, `DIALOG` and `CONTROL`
> frames can crash the game when created without their required FDF fields or
> other setup. Prefer a known-good template for these frame types.

> [!PARAM] typeName
> A string reference to the internal frame type. 
> List of known valid type names that return a new frame:
>
> * `"FRAME"`
> * `"BUTTON"`
> * `"SPRITE"`
> * `"MESSAGE"`
> * `"TEXT"`
> * `"BACKDROP"`
> * `"TEXTBUTTON"`
> * `"CHECKBOX"`
> * `"EDITBOX"`
> * `"SLIDER"`
> * `"SCROLL"`
> * `"SCROLLBAR"`
> * `"RADIOGROUP"`
> * `"LISTBOXITEM"`
> * `"LISTBOX"`
> * `"STATUSBAR"`
> * `"HIGHLIGHT"`
> * `"MODEL"`
> * `"DIALOG"`
> * `"MENU"`
> * `"POPUPMENU"`
> * `"CHATDISPLAY"`
> * `"TEXTAREA"`
> * `"LISTBUTTON"`
> * `"SIMPLETOP"`
> * `"SIMPLEFRAME"`
> * `"SIMPLEGRID"`
> * `"SIMPLEBUTTON"`
> * `"SIMPLECHECKBOX"`
> * `"SIMPLESTATUSBAR"`

> [!NOTE]
> Do not create frames during blocking map initialization. In multiplayer,
> create them for all players at elapsed game time `0.00` or later.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> The game's own FDF reader reads a definition of the type, `Frame "typeName" ... INHERITS WITHCHILDREN "inherits" {}`: the template's children are made too, as in Reforged (`"GLUETEXTBUTTON"` inheriting `"ScriptDialogButton"` has its text). The frame is then named `name` in `createContext`, so `BlzGetFrameByName` finds it. The types are the game's, `GLUETEXTBUTTON` and the other glue types included; a simple type makes a SimpleFrame, its owner a SimpleFrame or `ORIGIN_FRAME_GAME_UI`. A type the game doesn't have, or a template it can't inherit, gives `null`, and the game's error goes to wc3-run's log. Kept and saved like `BlzCreateFrame`'s; made in the map's initialization too.

> [!PATCH] jvm 0.1