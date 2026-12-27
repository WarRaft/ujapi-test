<title>EnableMinimapFilterButtons</title>
<declaration>native EnableMinimapFilterButtons takes boolean enableAlly, boolean enableCreep returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Toggles the "player color display mode" and "minimap creep display" buttons.

When the buttons are disabled, the player cannot control the minimap appearance
or player colors (ally/enemy).

> [!PARAM] enableAlly
> `true` to enable the button (default), `false` to disable.
> See: `GetAllyColorFilterState` for an explanation.

> [!PARAM] enableCreep
> `true` to enable the button (default), `false` to disable.
> See: `GetCreepCampFilterState` for an explanation.

> [!NOTE]
> This controls a player setting. Do not change it without a reason.
> Moreover this is an accessibility setting that may be used by visually impaired
> players.

> [!NOTE]
> The buttons turn gray and their hotkeys stop working too.

> [!PATCH] Blizzard 1.13

> [!EFFECT] write