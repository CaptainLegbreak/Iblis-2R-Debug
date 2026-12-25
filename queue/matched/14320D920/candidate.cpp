// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14320D920;
struct Object_14320D920_1;
struct Object_14320D920_2;
struct Object_14320D920_2
{
    char _unk0x00[0x10];
};
struct Object_14320D920_1
{
    char _unk0x00[0x240];
    int n240;                               // 0x240
    char _unk0x244[0xC];
    int n250;                               // 0x250
    char _unk0x254[0xC];
    int n260;                               // 0x260
    int n264;                               // 0x264
    char _unk0x268[0x18];
    Object_14320D920_2 at280[1];            // 0x280
};
struct Object_14320D920
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
    char _unk0x98[0x10];
    int nA8;                                // 0xA8
    char _unk0xAC[0xC];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    Object_14320D920_2 atC0[1];             // 0xC0
};

// 0x000000014320D920
void sub_000000014320D920(Object_14320D920_1* pArg1, Object_14320D920* pArg2)
{
    pArg2->n94 = pArg1->n240;
    pArg2->nA8 = pArg1->n250;
    pArg2->nB8 = pArg1->n260;
    pArg2->nBC = pArg1->n264;
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        pArg2->atC0[nLocal1] = pArg1->at280[nLocal1];
    }
}
