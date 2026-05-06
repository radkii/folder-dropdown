;----------------------------------------------------
; Styles
;----------------------------------------------------

[TextStyle]
FontColor=#FontColor#
StringEffect=Border
FontEffectColor=#FontOutline#
FontSize=#FontSize#
FontFace=#FontFace#
AntiAlias=1
DynamicVariables=1

[ButtonStyle]
MouseOverAction=[!SetOption #CURRENTSECTION# SolidColor #HighlightColor#,150][!UpdateMeter #CURRENTSECTION#][!Redraw]
MouseLeaveAction=[!SetOption #CURRENTSECTION# SolidColor ""][!UpdateMeter #CURRENTSECTION#][!Redraw]

[MenuStyle]
X=R
Y=r
Padding=5,0,5,0
LeftMouseUpAction=[!ToggleConfig "#ROOTCONFIG#\Menus" "#CURRENTSECTION#.ini"][!Move "(#CURRENTCONFIGX# + [#CURRENTSECTION#:X])" "(#CURRENTCONFIGY# + [#CURRENTSECTION#:Y] + [#CURRENTSECTION#:H])" "#ROOTCONFIG#\Menus"][!ZPos 1 "#ROOTCONFIG#\Menus"]["#@#Apps\RainFocus.exe" "#ROOTCONFIG#\Menus"]

[BackgroundStyle]
Y=#BorderSize#
X=#BorderSize#
W=(#DesktopCellWidth# - 2*#BorderSize#)
H=((#DesktopCellHeight# * [mTotalCount]) - 2*#BorderSize# + 2*#Padding# + 13*#Scale#)
SolidColor=#BackgroundColor#
; SolidColor=0,0,255
Hidden=#HideFile#
DynamicVariables=1
Group=BackgroundBorder

[HorizontalBorderStyle]
X=#BorderSize#
W=[Background:W]
H=#BorderSize#
SolidColor=#BorderColor#,#BorderTransparency#
DynamicVariables=1
Group=BackgroundBorder

[VerticalBorderStyle]
W=#BorderSize#
H=([Background:H] + 2*#BorderSize#)
SolidColor=#BorderColor#,#BorderTransparency#
DynamicVariables=1
Group=BackgroundBorder

[FileHighlightStyle]
X=#BorderSize#
Y=R
W=([#CURRENTSECTION#Icon:W] - 2*#BorderSize#)
H=([#CURRENTSECTION#Icon:H] - 2*#BorderSize#)
DynamicVariables=1
Hidden=#HideFile#
RightMouseUpAction=[!CommandMeasure m#CURRENTSECTION#Name "ContextMenu"]
LeftMouseUpAction=[!CommandMeasure m#CURRENTSECTION#Name "Open"]

[IconStyle]
X=0
Y=r
H=#DesktopIconHeight#
W=#DesktopCellWidth#
; SolidColor=255,0,0,50
PreserveAspectRatio=1
AntiAlias=1

[FileNameStyle]
; H=(#DesktopCellHeight# - #DesktopCellNameMargin# * #Scale# - #DesktopIconHeight#)
H=(5*#FontSize#)
W=(#DesktopCellWidth# - 2*#Padding#)
X=(#DesktopCellWidth# / 2)
Y=(#DesktopCellNameMargin#)R
; SolidColor=0,255,0,50
Padding=0,0,0,((#DesktopCellHeight# - #DesktopCellNameMargin# * #Scale# - #DesktopIconHeight#) - 5*#FontSize# - 1*#Scale#)
StringAlign=Center
ClipString=1
ToolTipText="%1"
Hidden=#HideFile#
; RightMouseUpAction=[!CommandMeasure RenameEntry "ExecuteBatch #FileValue#"]

[FileSizeStyle]
X=([FileSize:X] + 5)
Y=r
AutoScale=1

[FileTypeStyle]
X=([FileType:X] + 5)
Y=r
ClipString=2
ClipStringW=(6 * #FontSize# + 10)
ClipStringH=(#FontSize# / 2 + #FontSize#)

[FileDateStyle]
X=([FileDate:X] + 5)
Y=r