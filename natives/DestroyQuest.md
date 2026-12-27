<title>DestroyQuest</title>
<declaration>native DestroyQuest takes quest whichQuest returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Destroys a quest.

> [!PARAM] whichQuest
> The quest to destroy.

> [!BUG]
> Destroys contained quest items, but does not destroy itself.

> [!BUG]
> Destroying the last remaining enabled (see `QuestSetEnabled`) quest will not disable the quest menu and it will
> still display the last rendered quest description.

> [!NOTE]
> A destroyed quest will only stop showing after the quest menu is re-opened or when an update is forced
> (see `ForceQuestDialogUpdate`). When reselecting a destroyed quest in the quest menu, it will still show its
> last description and current defeat conditions, but the quest items will not render any longer.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write