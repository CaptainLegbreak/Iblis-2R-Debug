// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A4790;
struct Object_1429A4790
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429A4790* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x40];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0xB];
    unsigned char n1AD7;                    // 0x1AD7
    unsigned char n1AD8;                    // 0x1AD8
    char _unk0x1AD9[0x4C3];
    unsigned char n1F9C;                    // 0x1F9C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A4790
void sub_00000001429A4790(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    (void)(pLocal1->ActiveId == nArg1 || pLocal1->ActiveId == 0 || pLocal1->n1F9C || (_wassert((wchar_t const*)L"g.ActiveId == id || g.ActiveId == 0 || g.DragDropActive", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0xBA1), 0));
    pLocal1->n1AD8 = 1;
    pLocal1->n1AD7 = 1;
    pLocal1->CurrentWindow->n118 |= 4;
}
