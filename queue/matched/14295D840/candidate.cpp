// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14295D840;
struct Object_14295D840_1;
struct Object_14295D840_2;
struct Object_14295D840_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_14295D840_1
{
    char _unk0x00[0x64];
    short n64;                              // 0x64
};
struct Object_14295D840
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x3C];
    unsigned char nC0;                      // 0xC0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14295D840* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x5B8];
    Object_14295D840_1* p2040;              // 0x2040
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B800(void*, int);   // 0x000000014298B800
void sub_000000014298DBF0(void*);   // 0x000000014298DBF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295D840
void sub_000000014295D840()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14295D840* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal2->n83)
        return;
    Object_14295D840_1* pLocal3 = pLocal1->p2040;
    if (!pLocal3)
    {
        (void)(pLocal3 && "Needs to be called between BeginTabBar() and EndTabBar()!" || (_wassert((wchar_t const*)L"tab_bar != 0 && \"Needs to be called between BeginTabBar() and EndTabBar()!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1BA8), 0));
        return;
    }
    (void)(pLocal3->n64 >= 0 || (_wassert((wchar_t const*)L"tab_bar->LastTabItemIdx >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1BAB), 0));
    Object_14295D840_1* pLocal4 = pLocal3;
    Object_14295D840_2* pLocal5 = (Object_14295D840_2*)sub_000000014298B800(pLocal4, pLocal3->n64);
    if (!(pLocal5->n04 & 8))
        sub_000000014298DBF0(&pLocal2->nC0);
}
