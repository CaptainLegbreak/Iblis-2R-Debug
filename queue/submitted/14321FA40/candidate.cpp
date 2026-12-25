// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321FA40;
struct Object_14321FA40_1;
struct Object_14321FA40_2;
struct Object_14321FA40_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_14321FA40_1
{
    char _unk0x00[0x10];
    Object_14321FA40_2* p10;                // 0x10
};
struct Object_14321FA40
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    int n30;                                // 0x30
    char _unk0x34[0x1DC];
    int n210;                               // 0x210
    char _unk0x214[0xC];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x47];
    int n268;                               // 0x268
    char _unk0x26C[0x4];
    Object_14321FA40_1* p270;               // 0x270
    char _unk0x278[0x108];
    unsigned int n380;                      // 0x380
    unsigned int n384;                      // 0x384
};

// 0x000000014321FA40
void sub_000000014321FA40(Object_14321FA40* pArg1, int* pArg2)
{
    if (pArg2[0] == 0 && pArg1->n30 == 0)
    {
        pArg1->n18 = 132;
        return;
    }
    pArg1->n210 += pArg2[0];
    if (pArg1->n210 < 0 || pArg1->n268 > 0 && pArg1->n210 > pArg1->p270[pArg1->n268 - 1].p10->n08)
    {
        pArg1->n18 = 132;
        return;
    }
    pArg1->n220 = 0;
    if (pArg2[0] < 0)
    {
        unsigned int nLocal1 = pArg1->n380 + 1;
        pArg1->n380 = nLocal1;
        if (nLocal1 > pArg1->n384)
            pArg1->n18 = 139;
    }
}
