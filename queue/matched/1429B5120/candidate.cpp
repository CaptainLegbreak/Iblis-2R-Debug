// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429B5120;
struct Object_1429B5120
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct ImGuiContext
{
    char _unk0x00[0x1A38];
    int n1A38;                              // 0x1A38
    char _unk0x1A3C[0x2EC];
    Object_1429B5120* p1D28;                // 0x1D28
    Object_1429B5120* p1D30;                // 0x1D30
    char _unk0x1D38[0x10];
    unsigned char n1D48;                    // 0x1D48
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_00000001429AEF80(void*);   // 0x00000001429AEF80
void* sub_00000001429B5060(int, int, int);   // 0x00000001429B5060
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429B5120
void sub_00000001429B5120(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    (void)(pLocal1->p1D28 || (_wassert((wchar_t const*)L"g.NavWindowingTarget", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x22D5), 0));
    if (pLocal1->p1D28->n0C & 0x8000000)
        return;
    int nLocal2 = sub_00000001429AEF80(pLocal1->p1D28);
    Object_1429B5120* pLocal3 = (Object_1429B5120*)sub_00000001429B5060(nLocal2 + nArg1, 0x80000001, nArg1);
    if (!pLocal3)
    {
        int nLocal4 = nLocal2;
        pLocal3 = (Object_1429B5120*)sub_00000001429B5060(nArg1 < 0 ? pLocal1->n1A38 - 1 : 0, nLocal4, nArg1);
    }
    if (pLocal3)
    {
        pLocal1->p1D30 = pLocal3;
        pLocal1->p1D28 = pLocal3;
    }
    pLocal1->n1D48 = 0;
}
