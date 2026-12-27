<title>SetSoundParamsFromLabel</title>
<declaration>native SetSoundParamsFromLabel takes sound soundHandle, string soundLabel returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Applies default settings to the sound, which are found under the label from the following SLK-files:

* UI\SoundInfo\AbilitySounds.slk
* UI\SoundInfo\AmbienceSounds.slk
* UI\SoundInfo\AnimSounds.slk
* UI\SoundInfo\DialogSounds.slk
* UI\SoundInfo\UISounds.slk
* UI\SoundInfo\UnitAckSounds.slk
* UI\SoundInfo\UnitCombatSounds.slk

> [!PARAM] soundHandle
> The sound to configure.

> [!PARAM] soundLabel
> the label out of one of the SLK-files, whose settings should be
> used, e.g. values like volume, pitch, pitch variance, priority, channel, min distance, max distance, distance cutoff or eax.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write