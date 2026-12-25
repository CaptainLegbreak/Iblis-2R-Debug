// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444E7910;
struct Object_1444E7910_1;
struct Object_1444E7910_2;
struct Object_1444E7910_2
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    char _unk0x88[0x110];
    int n198;                               // 0x198
    char _unk0x19C[0x14];
    void* p1B0;                             // 0x1B0
};
struct Object_1444E7910_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
};
struct Object_1444E7910
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x1CC];
    int n33C;                               // 0x33C
};

// 0x00000001444E7910
void sub_00000001444E7910(Object_1444E7910_1* pArg1, Object_1444E7910_2* pArg2, int nArg3)
{
    Object_1444E7910* pLocal1 = (Object_1444E7910*)(&pArg1->n28E10);
    if (nArg3 >= 1)
    {
        if ((pLocal1->n168 < pLocal1->n16C ? pLocal1->n168 : pLocal1->n16C) >= 720)
            pArg2->n84 = pLocal1->n33C != 0 ? 63 : 31;
        else
            pArg2->n84 = 24;
    }
    if (nArg3 >= 2)
    {
        if ((pLocal1->n168 < pLocal1->n16C ? pLocal1->n168 : pLocal1->n16C) >= 720)
            pArg2->n84 = pLocal1->n33C != 0 ? 63 : 31;
        else
            pArg2->n84 = 30;
    }
    if (nArg3 >= 5)
    {
        if ((pLocal1->n168 < pLocal1->n16C ? pLocal1->n168 : pLocal1->n16C) >= 720)
            pArg2->p1B0 = (void*)0x2000000;
        else
            pArg2->p1B0 = (void*)0x800000;
    }
    if (nArg3 >= 7)
        pArg2->n198 = (pLocal1->n168 < pLocal1->n16C ? pLocal1->n168 : pLocal1->n16C) >= 720 ? 800 : 300;
}
