// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A4B20;
struct Object_1429A4B20_1;
struct Object_1429A4B20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
#pragma pack(push, 1)
struct Object_1429A4B20
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x104];
    int n114;                               // 0x114
    int n118;                               // 0x118
    Object_1429A4B20_1 t11C;                // 0x11C
    char _unk0x12C[0x14];
    int n140;                               // 0x140
    char _unk0x144[0x4];
    int n148;                               // 0x148
    char _unk0x14C[0x264];
    void* p3B0;                             // 0x3B0
};
#pragma pack(pop)
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429A4B20* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x108];
    int n1B90;                              // 0x1B90
    char _unk0x1B94[0x64];
    Object_1429A4B20* p1BF8;                // 0x1BF8
    int n1C00;                              // 0x1C00
    char _unk0x1C04[0x4C];
    unsigned char n1C50;                    // 0x1C50
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_000000014299B2E0(void*, void*, unsigned char);   // 0x000000014299B2E0
bool sub_00000001429A4EC0(void*, int, unsigned char);   // 0x00000001429A4EC0
void sub_00000001429AE7E0(void*, void*, int);   // 0x00000001429AE7E0

// 0x00000001429A4B20
bool sub_00000001429A4B20(Object_1429A4B20_1* pArg1, int nArg2, Object_1429A4B20_1* pArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A4B20* pLocal2 = pLocal1->CurrentWindow;
    if (nArg2 != 0)
    {
        pLocal2->n148 |= pLocal2->n140;
        if ((pLocal1->n1C00 == nArg2 || pLocal1->n1C50) && pLocal1->p1BF8->p3B0 == pLocal2->p3B0 && (pLocal2 == pLocal1->p1BF8 || (pLocal2->n0C | pLocal1->p1BF8->n0C) & 0x800000))
        {
            int nLocal3 = nArg2;
            Object_1429A4B20_1* pLocal4 = pArg3 ? pArg3 : pArg1;
            sub_00000001429AE7E0(pLocal2, pLocal4, nLocal3);
        }
    }
    pLocal2->n114 = nArg2;
    pLocal2->t11C = *pArg1;
    pLocal2->n118 = 0;
    pLocal1->n1B90 = 0;
    bool bLocal5 = sub_00000001429A4EC0(pArg1, nArg2, 0);
    if (bLocal5)
        return false;
    if (sub_000000014299B2E0(&pArg1->n00, &pArg1->n08, 1))
        pLocal2->n118 |= 1;
    return true;
}
