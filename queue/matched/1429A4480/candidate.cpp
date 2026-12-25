// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A4480;
struct Object_1429A4480_1;
struct Object_1429A4480_2;
struct Object_1429A4480_2
{
    char _unk0x00[0x10];
};
struct Object_1429A4480_1
{
    void* _unk0x00[2];
};
struct Object_1429A4480
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x103];
    int n114;                               // 0x114
    char _unk0x118[0x4];
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x7];
    unsigned char n124;                     // 0x124
    char _unk0x125[0x17];
    int n13C;                               // 0x13C
    char _unk0x140[0xC];
    int n14C;                               // 0x14C
    char _unk0x150[0x270];
    int an3C0[1];                           // 0x3C0
    char _unk0x3C4[0x4];
    Object_1429A4480_2 at3C8[1];            // 0x3C8
};
struct ImGuiContext
{
    char _unk0x00[0x1B00];
    int n1B00;                              // 0x1B00
    char _unk0x1B04[0xF4];
    Object_1429A4480* p1BF8;                // 0x1BF8
    int n1C00;                              // 0x1C00
    int n1C04;                              // 0x1C04
    char _unk0x1C08[0x3C];
    int n1C44;                              // 0x1C44
    char _unk0x1C48[0x6];
    unsigned char n1C4E;                    // 0x1C4E
    unsigned char n1C4F;                    // 0x1C4F
    char _unk0x1C50[0x1];
    unsigned char n1C51;                    // 0x1C51
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A4480
void sub_00000001429A4480(int nArg1, Object_1429A4480* pArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    (void)(nArg1 != 0 || (_wassert((wchar_t const*)L"id != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1F41), 0));
    int nLocal2 = pArg2->n13C;
    if (pLocal1->p1BF8 != pArg2)
        pLocal1->n1C51 = 0;
    pLocal1->p1BF8 = pArg2;
    pLocal1->n1C00 = nArg1;
    pLocal1->n1C44 = nLocal2;
    pLocal1->n1C04 = pArg2->n14C;
    pArg2->an3C0[nLocal2] = nArg1;
    if (pArg2->n114 == nArg1)
    {
        void* pLocal3;
        void* pLocal4 = sub_000000014299FA20(&pLocal3, &pArg2->n124, &pArg2->n10);
        void* pLocal5;
        void* pLocal6 = sub_000000014299FA20(&pLocal5, &pArg2->n11C, &pArg2->n10);
        Object_1429A4480_1 tLocal7;
        pArg2->at3C8[nLocal2] = *(Object_1429A4480_2*)sub_000000014298B1B0(&tLocal7, pLocal6, pLocal4);
    }
    if (pLocal1->n1B00 == 2)
    {
        pLocal1->n1C4F = 1;
        return;
    }
    pLocal1->n1C4E = 1;
}
