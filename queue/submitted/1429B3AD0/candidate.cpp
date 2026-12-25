// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429B3AD0;
struct Object_1429B3AD0_1;
struct Object_1429B3AD0_2;
struct Object_1429B3AD0_2
{
    char _unk0x00[0x3A0];
    Object_1429B3AD0_1* p3A0;               // 0x3A0
};
struct Object_1429B3AD0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x6F];
    unsigned char n7F;                      // 0x7F
};
struct Object_1429B3AD0
{
    char _unk0x00[0x3A0];
    Object_1429B3AD0_1* p3A0;               // 0x3A0
};
struct ImGuiContext
{
    char _unk0x00[0x1BF8];
    Object_1429B3AD0* p1BF8;                // 0x1BF8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429B3AD0
unsigned char sub_00000001429B3AD0(Object_1429B3AD0_2* pArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->p1BF8)
    {
        Object_1429B3AD0_1* pLocal2 = pLocal1->p1BF8->p3A0;
        if (pLocal2 && pLocal2->n7F && pLocal2 != pArg1->p3A0)
        {
            if (pLocal2->n0C & 0x8000000)
                return 0;
            if (pLocal2->n0C & 0x4000000 && !(nArg2 & 8))
                return 0;
        }
    }
    return 1;
}
