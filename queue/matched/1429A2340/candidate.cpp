// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A2340;
struct Object_1429A2340_1;
struct Object_1429A27A0;
struct Object_1429A2340_1
{
    char _unk0x00[0x3A0];
    Object_1429A27A0* p3A0;                 // 0x3A0
};
struct Object_1429A2340
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x390];
    Object_1429A27A0* p3A0;                 // 0x3A0
    char _unk0x3A8[0x18];
    int an3C0[1];                           // 0x3C0
};
struct ImGuiContext
{
    char _unk0x00[0x1AC8];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x2C];
    Object_1429A2340_1* p1AF8;              // 0x1AF8
    char _unk0x1B00[0xF8];
    Object_1429A2340* p1BF8;                // 0x1BF8
    int n1C00;                              // 0x1C00
    int n1C04;                              // 0x1C04
    char _unk0x1C08[0x3C];
    int n1C44;                              // 0x1C44
    char _unk0x1C48[0x4];
    unsigned char n1C4C;                    // 0x1C4C
    unsigned char n1C4D;                    // 0x1C4D
    char _unk0x1C4E[0x1];
    unsigned char n1C4F;                    // 0x1C4F
    char _unk0x1C50[0x1];
    unsigned char n1C51;                    // 0x1C51
};
struct Object_1429A27A0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A2640(void*);   // 0x00000001429A2640
void sub_00000001429A27A0(Object_1429A27A0*);   // 0x00000001429A27A0
void sub_00000001429A4650();   // 0x00000001429A4650
void sub_00000001429A5EA0(void*, unsigned char);   // 0x00000001429A5EA0
// iblis: differs this caller does not show the class behind the pointer
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A2340
void sub_00000001429A2340(Object_1429A2340* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->p1BF8 != pArg1)
    {
        pLocal1->p1BF8 = pArg1;
        if (pArg1 && pLocal1->n1C4F)
            pLocal1->n1C4D = 1;
        pLocal1->n1C51 = 0;
        pLocal1->n1C00 = pArg1 ? pArg1->an3C0[0] : 0;
        pLocal1->n1C04 = 0;
        pLocal1->n1C4C = 0;
        pLocal1->n1C44 = 0;
    }
    sub_00000001429A5EA0(pArg1, 0);
    (void)(!pArg1 || pArg1->p3A0 || (_wassert((wchar_t const*)L"window == 0 || window->RootWindow != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x17D5), 0));
    Object_1429A27A0* pLocal2 = pArg1 ? pArg1->p3A0 : nullptr;
    Object_1429A27A0* pLocal3 = pArg1 ? pArg1->p3A0 : nullptr;
    if (pLocal1->ActiveId != 0 && pLocal1->p1AF8 && pLocal1->p1AF8->p3A0 != pLocal2)
        sub_00000001429A4650();
    if (!pArg1)
        return;
    sub_00000001429A2640(pLocal2);
    if (!((pArg1->n0C | pLocal3->n0C) & 0x2000))
        sub_00000001429A27A0(pLocal3);
}
