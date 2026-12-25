// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14295D940;
struct Object_14295D940
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x5];
    unsigned char n61;                      // 0x61
};
struct ImGuiContext
{
    char _unk0x00[0x2040];
    Object_14295D940* p2040;                // 0x2040
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_0000000142960A20(void*, int);   // 0x0000000142960A20
int sub_0000000142974490(void*, void*);   // 0x0000000142974490
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295D940
void sub_000000014295D940(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    bool bLocal2 = pLocal1->p2040 && !(pLocal1->p2040->n58 & 0x100000);
    if (bLocal2)
    {
        Object_14295D940* pLocal3 = pLocal1->p2040;
        (void)(pLocal3->n61 || (_wassert((wchar_t const*)L"tab_bar->WantLayout", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1C86), 0));
        int nLocal4 = sub_0000000142974490(pLocal3, pArg1);
        sub_0000000142960A20(pLocal3, nLocal4);
    }
}
