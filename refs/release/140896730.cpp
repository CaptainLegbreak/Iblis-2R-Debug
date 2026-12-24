// Starting point from Iblis-2R, Release 0x1401AF710 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget;
struct D2Object140CB0CD0Strc;
struct ControlPanel {
    unsigned char pad[360];
    void* source;
    unsigned char gap[128];
    unsigned char buffer[16];
    Widget* first;
    Widget* second;
    void* third;
    void* fourth;
};

void sub_00000001405F42B0(void* pBuffer, void* pSource, void* pExtra);
Widget* UI_FindDescendantByName(Widget*, const char*); // 0x00000001415B17F0
struct Entry_00000001405F7C10;
struct Object_00000001405F7C10;
Entry_00000001405F7C10* sub_00000001405F7C10(Object_00000001405F7C10* pObject, const char* szName);

// 0x0000000140896730
void sub_0000000140896730(ControlPanel* panel)
{
    sub_00000001405F42B0(panel->buffer, panel->source, nullptr);
    Widget* root = reinterpret_cast<Widget*>(panel);
    panel->second = UI_FindDescendantByName(root, "RightClickCatcher");
    panel->first = UI_FindDescendantByName(root, "LeftClickCatcher");
    D2Object140CB0CD0Strc* object = reinterpret_cast<D2Object140CB0CD0Strc*>(panel);
    panel->third = ((void*)sub_00000001405F7C10((Object_00000001405F7C10*)object, "LeftAnchor"));
    panel->fourth = ((void*)sub_00000001405F7C10((Object_00000001405F7C10*)object, "RightAnchor"));
}
