// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1443DC250)(void*, int, void*, int, void*);
struct Object_1443DC250;
struct Object_1443DC250_1;
struct Object_1443DC250_2;
struct Object_1443DC250_2
{
    char _unk0x00[0x1B358];
    int n1B358;                             // 0x1B358
    char _unk0x1B35C[0x887C];
    unsigned char* p23BD8;                  // 0x23BD8
};
struct Object_1443DC250_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    long long n38;                          // 0x38
};
struct Object_1443DC250
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    long long n38;                          // 0x38
};

extern Fn_1443DC250 g_000000014B8A1540;   // 0x000000014B8A1540

// 0x00000001443DC250
int sub_00000001443DC250(Object_1443DC250* pArg1, Object_1443DC250_1* pArg2, Object_1443DC250_2* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 2;
    int nLocal4 = 10;
    int nLocal5 = pArg1->n04 * pArg1->n00 >> 8;
    long long nLocal6 = pArg1->n38;
    long long nLocal7 = pArg2->n38;
    for (int nLocal8 = 0; nLocal8 < pArg1->n04; nLocal8 += nLocal3 * 16)
    {
        int nLocal9 = (nLocal8 >> 4) * pArg3->n1B358;
        for (int nLocal10 = 0; nLocal10 < pArg1->n00; nLocal10 += nLocal3 * 16)
        {
            int nLocal11;
            if (pArg3->p23BD8[nLocal11 = nLocal9 + (nLocal10 >> 4)] >= nLocal4)
            {
                void* pLocal12;
                nLocal1 += g_000000014B8A1540((void*)(nLocal6 + (long long)nLocal10), pArg1->n10, (void*)(nLocal7 + (long long)nLocal10), pArg2->n10, &pLocal12);
                ++nLocal2;
            }
        }
        nLocal6 += (long long)(nLocal3 * 16 * pArg1->n10);
        nLocal7 += (long long)(nLocal3 * 16 * pArg2->n10);
    }
    if (nLocal2 > nLocal5 >> 4)
        return nLocal1 / nLocal2;
    else
        return 0;
}
