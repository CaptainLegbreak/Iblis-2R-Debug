// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14445B960;
struct Object_14445B960_1;
struct Object_14445B960_2;
struct Object_14445B960_2
{
    char _unk0x00[0x63F8];
    int* p63F8;                             // 0x63F8
    int* p6400;                             // 0x6400
};
struct Object_14445B960_1
{
    char _unk0x00[0xB1EB4];
    int nB1EB4;                             // 0xB1EB4
    char _unk0xB1EB8[0x300];
    unsigned char nB21B8;                   // 0xB21B8
};
struct Object_14445B960
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
};

// 0x000000014445B960
int sub_000000014445B960(Object_14445B960_1* pArg1, Object_14445B960_2* pArg2)
{
    Object_14445B960* pLocal1 = (Object_14445B960*)(&pArg1->nB21B8);
    int nLocal2 = *pArg2->p63F8 * pLocal1->n94 / 100 < 128 ? 128 : *pArg2->p63F8 * pLocal1->n94 / 100;
    return pLocal1->n8C != 0 && pLocal1->n90 < 0x7FFFFFFF && *pArg2->p6400 <= nLocal2 && pArg1->nB1EB4 == 0 ? 1 : 0;
}
