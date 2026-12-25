// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1444E3C40)(void*, int, void*, int);
struct Object_1444E3C40;
struct Object_1444E3C40_1;
struct Object_1444E3C40_2;
struct Object_1444E3C40_3;
struct Object_1444E3C40_4;
struct Object_1444E3C40_5;
struct Object_1444E3C40_5
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1444E3C40_4
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1444E3C40_3
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1444E3C40_2
{
    char _unk0x00[0x20];
    Object_1444E3C40_3 at20[1];             // 0x20
    char _unk0x30[0x50];
};
struct Object_1444E3C40_1
{
    char _unk0x00[0xC000];
    unsigned char nC000;                    // 0xC000
};
struct Object_1444E3C40
{
    char _unk0x00[0x2018];
    void* p2018;                            // 0x2018
    int n2020;                              // 0x2020
    char _unk0x2024[0x4C];
};

extern Fn_1444E3C40 g_000000014B8A1508;   // 0x000000014B8A1508
int sub_00000001444E3860(void*, void*, void*, int, int);   // 0x00000001444E3860

// 0x00000001444E3C40
int sub_00000001444E3C40(Object_1444E3C40_1* pArg1, Object_1444E3C40_4* pArg2, int* pArg3, int nArg4, int nArg5)
{
    Object_1444E3C40* pLocal1 = (Object_1444E3C40*)(&pArg1->nC000);
    Object_1444E3C40_2* pLocal2 = (Object_1444E3C40_2*)(pLocal1 + 3);
    unsigned int nLocal3 = g_000000014B8A1508(pLocal1[0].p2018, pLocal1[0].n2020, (&pLocal2[0])->at20[0].p00, (&pLocal2[0])->at20[0].n08);
    *pArg3 = 0;
    int nLocal4;
    unsigned int nLocal5 = sub_00000001444E3860(pArg1, pArg2, &nLocal4, nArg4, nArg5);
    if (nLocal5 < nLocal3)
    {
        nLocal3 = nLocal5;
        *pArg3 = nLocal4;
    }
    if (pArg2->n00 || pArg2->n02)
    {
        Object_1444E3C40_5 tLocal6;
        tLocal6.n00 = 0;
        tLocal6.n02 = 0;
        int nLocal7;
        unsigned int nLocal8 = sub_00000001444E3860(pArg1, &tLocal6, &nLocal7, nArg4, nArg5);
        if (nLocal8 < nLocal3)
        {
            *pArg3 = nLocal7;
            nLocal3 = nLocal8;
        }
    }
    return nLocal3;
}
