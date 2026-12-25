// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142975000;
struct Object_142975000_1;
struct Object_142975000_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142975000
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
};
struct ImGuiContext
{
    char _unk0x00[0x130];
    float f130;                             // 0x130
    char _unk0x134[0x1498];
    float f15CC;                            // 0x15CC
    char _unk0x15D0[0x4B0];
    Object_142975000* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x40];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x24];
    float f1AF0;                            // 0x1AF0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014295D130(int);   // 0x000000014295D130
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142975000
float sub_0000000142975000(Object_142975000_1* pArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142975000* pLocal2 = pLocal1->CurrentWindow;
    (void)(nArg2 > 0 || (_wassert((wchar_t const*)L"column_index > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1D35), 0));
    (void)(pLocal1->ActiveId == pArg1->n00 + nArg2 || (_wassert((wchar_t const*)L"g.ActiveId == columns->ID + ImGuiID(column_index)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1D36), 0));
    float fLocal3 = pLocal1->f130 - pLocal1->f1AF0 + 4.0f - pLocal2->f10;
    fLocal3 = sub_000000014295ECB0(fLocal3, sub_000000014295D130(nArg2 - 1) + pLocal1->f15CC);
    if (pArg1->n04 & 4)
        fLocal3 = sub_000000014295EC60(fLocal3, sub_000000014295D130(nArg2 + 1) - pLocal1->f15CC);
    return fLocal3;
}
