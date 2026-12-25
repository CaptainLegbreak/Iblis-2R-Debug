// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14299E300;
struct Object_14299E300_1;
struct Object_14299E300_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    float f14;                              // 0x14
};
struct Object_14299E300
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x50];
    float fD4;                              // 0xD4
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14299E300* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014299E4D0(void*, int, float);   // 0x000000014299E4D0
void sub_000000014299E5F0(void*);   // 0x000000014299E5F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299E300
bool sub_000000014299E300(Object_14299E300_1* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14299E300* pLocal2 = pLocal1->CurrentWindow;
    if (pArg1->n08 == 0 || pLocal2->n83)
    {
        pArg1->n08 = -1;
        return false;
    }
    if (pArg1->n0C == 0)
    {
        pArg1->n00 = 0;
        pArg1->n04 = 1;
        pArg1->f14 = pLocal2->fD4;
        pArg1->n0C = 1;
        return true;
    }
    if (pArg1->n0C == 1)
    {
        if (pArg1->n08 == 1)
        {
            pArg1->n08 = -1;
            return false;
        }
        float fLocal3 = pLocal2->fD4 - pArg1->f14;
        (void)(fLocal3 > 0.0f || (_wassert((wchar_t const*)L"items_height > 0.0f", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x8B8), 0));
        sub_000000014299E4D0(pArg1, pArg1->n08 - 1, fLocal3);
        ++pArg1->n00;
        ++pArg1->n04;
        pArg1->n0C = 3;
        return true;
    }
    if (pArg1->n0C == 2)
    {
        (void)(pArg1->n00 >= 0 && pArg1->n04 >= 0 || (_wassert((wchar_t const*)L"DisplayStart >= 0 && DisplayEnd >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x8C1), 0));
        pArg1->n0C = 3;
        return true;
    }
    if (pArg1->n0C == 3)
        sub_000000014299E5F0(pArg1);
    return false;
}
