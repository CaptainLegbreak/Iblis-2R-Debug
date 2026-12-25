// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1F9C];
    unsigned char n1F9C;                    // 0x1F9C
    unsigned char n1F9D;                    // 0x1F9D
    char _unk0x1F9E[0x2];
    int n1FA0;                              // 0x1FA0
    char _unk0x1FA4[0x20];
    int n1FC4;                              // 0x1FC4
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_00000001429976F0();   // 0x00000001429976F0
void* sub_00000001429A7F80();   // 0x00000001429A7F80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142998BF0
void sub_0000000142998BF0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    (void)(pLocal1->n1F9C || (_wassert((wchar_t const*)L"g.DragDropActive", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x2417), 0));
    (void)(pLocal1->n1F9D && "Not after a BeginDragDropSource()?" || (_wassert((wchar_t const*)L"g.DragDropWithinSource && \"Not after a BeginDragDropSource()?\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x2418), 0));
    if (!(pLocal1->n1FA0 & 1))
        sub_00000001429976F0();
    if (pLocal1->n1FC4 == -1)
        sub_00000001429A7F80();
    pLocal1->n1F9D = 0;
}
