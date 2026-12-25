// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_144F920A0)(void*);
struct Object_144F920A0;
struct Object_144F920A0_1;
struct Object_144F920A0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int* p08;                               // 0x08
    unsigned long long n10;                 // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};
struct Object_144F920A0
{
    char _unk0x00[0x10];
    unsigned long long n10;                 // 0x10
    long long n18;                          // 0x18
    int* p20;                               // 0x20
    char _unk0x28[0x10];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    int n48;                                // 0x48
};

extern Fn_144F920A0 g_000000014B89BA20;   // 0x000000014B89BA20

// 0x0000000144F920A0
int sub_0000000144F920A0(Object_144F920A0* pArg1, Object_144F920A0_1* pArg2, unsigned long long* pArg3)
{
    unsigned long long nLocal1 = pArg1->n10;
    int* pLocal2 = pArg1->p20;
    int nLocal3 = pArg1->n48;
    if (!g_000000014B89BA20)
        return 0;
    pArg2->n00 = 2;
    pArg2->p30 = pArg1->p38;
    pArg2->n18 = (int)(pArg1->n18 - pArg1->n10);
    pArg2->n1C = (int)(pArg2->n10 - pArg1->n10);
    pArg2->n20 = (int)((long long)pArg2->p08 - pArg1->n10);
    pArg2->n10 = nLocal1;
    pArg2->n24 = 0;
    pArg2->p08 = pLocal2;
    for (int nLocal4 = 2; nLocal4 < nLocal3; nLocal4 += 2)
    {
        pLocal2[nLocal4] = (int)(pArg3[nLocal4] - nLocal1);
        pLocal2[nLocal4 + 1] = (int)(pArg3[nLocal4 + 1] - nLocal1);
        if (pArg3[nLocal4] >= nLocal1)
            pArg2->n24 = nLocal4;
    }
    pArg2->n24 = (pArg2->n24 >> 1) + 1;
    if (nLocal3 > 0)
        pLocal2[0] = -1;
    if (nLocal3 > 1)
        pLocal2[1] = -1;
    return g_000000014B89BA20(pArg2);
}
