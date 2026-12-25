// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14449DC20)(void*, int, void*, int, void*);
struct Object_14449DC20;
struct Object_14449DC20_1;
struct Object_14449DC20_2;
struct Object_14449DC20_2
{
    void* _unk0x00[2];
};
struct Object_14449DC20_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    long long n38;                          // 0x38
};
struct Object_14449DC20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    long long n38;                          // 0x38
};

extern Fn_14449DC20 g_000000014B8A1540;   // 0x000000014B8A1540

// 0x000000014449DC20
int sub_000000014449DC20(Object_14449DC20* pArg1, Object_14449DC20_1* pArg2)
{
    int nLocal1 = 0;
    long long nLocal2 = pArg1->n38;
    long long nLocal3 = pArg2->n38;
    int nLocal4 = (pArg1->n04 >> 4) / 8;
    nLocal4 = nLocal4 != 0 ? nLocal4 << 4 : 16;
    int nLocal5 = pArg1->n10 * ((pArg2->n04 >> 5) * 16);
    int nLocal6 = pArg2->n10 * ((pArg2->n04 >> 5) * 16);
    nLocal2 += (long long)nLocal5;
    nLocal3 += (long long)nLocal6;
    for (int nLocal7 = 0; nLocal7 < nLocal4; nLocal7 += 16)
    {
        for (int nLocal8 = 0; nLocal8 < pArg1->n00; nLocal8 += 16)
        {
            Object_14449DC20_2 tLocal9;
            nLocal1 += g_000000014B8A1540((void*)(nLocal2 + (long long)nLocal8), pArg1->n10, (void*)(nLocal3 + (long long)nLocal8), pArg2->n10, &tLocal9);
        }
        nLocal2 += (long long)(pArg1->n10 * 16);
        nLocal3 += (long long)(pArg2->n10 * 16);
    }
    return nLocal1;
}
