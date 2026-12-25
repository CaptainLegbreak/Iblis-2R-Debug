// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1443D84D0)(void*, int, void*, int, void*);
struct Object_1443D84D0;
struct Object_1443D84D0_1;
struct Object_1443D84D0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    long long n38;                          // 0x38
};
struct Object_1443D84D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    long long n38;                          // 0x38
};

extern Fn_1443D84D0 g_000000014B8A1540;   // 0x000000014B8A1540

// 0x00000001443D84D0
int sub_00000001443D84D0(Object_1443D84D0* pArg1, Object_1443D84D0_1* pArg2)
{
    int nLocal1 = 0;
    long long nLocal2 = pArg1->n38;
    long long nLocal3 = pArg2->n38;
    for (int nLocal4 = 0; nLocal4 < pArg1->n04; nLocal4 += 16)
    {
        for (int nLocal5 = 0; nLocal5 < pArg1->n00; nLocal5 += 16)
        {
            int nLocal6;
            nLocal1 += g_000000014B8A1540((void*)(nLocal2 + (long long)nLocal5), pArg1->n10, (void*)(nLocal3 + (long long)nLocal5), pArg2->n10, &nLocal6);
        }
        nLocal2 += (long long)(pArg1->n10 * 16);
        nLocal3 += (long long)(pArg2->n10 * 16);
    }
    return nLocal1;
}
