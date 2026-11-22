# Others Examples

[This folder](.) contains others examples.

* [AutoScroll](AutoScroll/README.md) shows how to create an auto scroll widget with wxPanel.
* [BitmapButtonWithLabel](BitmapButtonWithLabel/README.md) shows how to create a Button with Bitmap and Label widget with wxButton.
* [BorderStyle](BorderStyle/README.md) demonstrates how to set border style with wxStyle argument.
* [BoxedPanel](BoxedPanel/README.md) shows how to create boxed panels with wxPanel and wxBoxSizer.
* [ColoredFrames](ColoredFrames/README.md) shows how to create colored background forms.
* [Colors](Colors/README.md) demonstrates the use of wxControl widget with wxColour..
* [CursorFromFile](CursorFromFile/README.md) shows how to create Cursor from cur or ani file with wxCursor.
* [DirDialogShowWindowModal](DirDialogShowWindowModal/README.md) shows how to create a DirDialogWindowModal with wxDirDialog.
* [DisplayInformations](DisplayInformations/README.md) shows how to get screen information of wxDisplay.
* [FrameAndThread](FrameAndThread/README.md) shows how to dialog with a frame widget from a thread.
* [FrameAndThreadWithCallAfter](FrameAndThreadWithCallAfter/README.md) shows how to dialog with a frame widget from a thread with CallAfter method.
* [FrameIcon](FrameIcon/README.md) shows how to assign an icon to frame.
* [FrameShow](FrameShow/README.md) shows how to display a frame in different ways.
* [FrameShowHide](FrameShowHide/README.md) demonstrates the use of wxFrame Show, Hide and Close methods.
* [MessageDialogShowWindowModal](MessageDialogShowWindowModal/README.md) shows how to create a MessageDialog dialog with wxMessageDialog using ShowWindowModal method.
* [OpenFileDialogShowWindowModal](OpenFileDialogShowWindowModal/README.md) shows how to create a OpenFileDialogShowWindowModal dialog with wxFileDialog using ShowWindowModal method.
* [SaveFileDialogShowWindowModal](SaveFileDialogShowWindowModal/README.md) shows how to create a SaveFileDialogShowWindowModal dialog with wxFileDialog using ShowWindowModal method.
* [ShellExecute](ShellExecute/README.md) shows how to launch process with wxShellExecute.
* [StaticBoxAndCheckBox](StaticBoxAndCheckBox/README.md) shows how to use wxStaticBox and wxCheckBox.
* [StaticBoxAndRadioButton](StaticBoxAndRadioButton/README.md) shows how to use wxStaticBox and wxRadioButton.
* [StaticTextAndUnicode](StaticTextAndUnicode/README.md) demonstrates the use of wxStaticText widget and Unicode text.
* [TextCtrlMultiline](TextCtrlMultiline/README.md) shows how to create a multiline TextCtrl widget with wxTextCtrl.
* [TextEntryDialogPassword](TextEntryDialogPassword/README.md) shows how to create a password TextEntryDialog dialog with wxTextEntryDialog.
* [TextEntryDialogMultiline](TextEntryDialogMultiline/README.md) shows how to create a multiline TextEntryDialog dialog with wxTextEntryDialog.
* [UserDialogShowWindowModal](UserDialogShowWindowModal/README.md) shows how to create a UserDialog with wxDialog using ShowWindowModal method.
* [Wiggly](Wiggly/README.md) shows how to create an user widget with wxPanel.

## Build and run

To build this project, open "Terminal" and type following lines:

### Windows
``` shell
mkdir build && cd build
cmake ..
start Others.sln
```

Select any project and type Ctrl+F5 to build and run it.

### macOS :

``` shell
mkdir build && cd build
cmake .. -G "Xcode"
open ./Others.xcodeproj
```

Select any project and type Cmd+R to build and run it.

### Linux with Code::Blocks :

``` shell
mkdir build
cd build
cmake .. -G "CodeBlocks - Unix Makefiles"
xdg-open ./Others.cbp > /dev/null 2>&1
```

Select any project and type F10 to build and run it.

### Linux :

``` shell
mkdir build
cd build
cmake ..
cmake --build . --config Debug
./AnyProject
```
