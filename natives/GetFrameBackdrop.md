<title>GetFrameBackdrop</title>
<declaration>native GetFrameBackdrop takes framehandle whichFrame, integer backdropId returns framehandle</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

Backdrop API | Border API | For border flags refer to BORDER_FLAG. For CBackdropFrame and its children and for CSimpleFrame, backdropId has to be always 0.

For CFrames that contain backdrops, use ids to differentiate between them, this is similar to CSimpleButton states, etc.

Will return itself if frame is CBackdropFrame or CSimpleFrame.

> [!PATCH] UjAPI 1.1.12.205

> [!EFFECT] read