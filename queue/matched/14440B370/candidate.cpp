// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14440B370)(void*, void*);
struct Object_14440B370;
struct Object_14440B370_1;
struct Object_14440B370_2;
struct Object_14440B370_3;
struct Object_14440B370_3
{
    short an00[1];                          // 0x00
    char _unk0x02[0x6];
};
struct Object_14440B370_2
{
    short an00[1];                          // 0x00
    char _unk0x02[0x6];
};
struct Object_14440B370_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0x1E];
};
struct Object_14440B370
{
    Fn_14440B370 p00;                       // 0x00
    Fn_14440B370 p08;                       // 0x08
};

extern Object_14440B370 g_0000000148A41B10[];   // 0x0000000148A41B10
void sub_000000014430E630(void*, void*, int);   // 0x000000014430E630

// 0x000000014440B370
void sub_000000014440B370(short* pArg1, short* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 0)
    {
        sub_000000014430E630(pArg1, pArg2, nArg3);
        return;
    }
    Object_14440B370 tLocal1;
    tLocal1 = g_0000000148A41B10[nArg4];
    int nLocal2 = 0;
    Object_14440B370_1 tLocal3;
    Object_14440B370_2 tLocal4;
    Object_14440B370_3 tLocal5;
    int nLocal6;
    for (; nLocal2 < 4; ++nLocal2)
    {
        nLocal6 = 0;
        for (; nLocal6 < 4; ++nLocal6)
        {
            tLocal5.an00[nLocal6] = (short)(pArg1[nLocal6 * nArg3 + nLocal2] * 16);
        }
        if (nLocal2 == 0 && tLocal5.an00[0])
            tLocal5.an00[0] = (short)(tLocal5.an00[0] + 1);
        tLocal1.p00(&tLocal5, &tLocal4);
        nLocal6 = 0;
        for (; nLocal6 < 4; ++nLocal6)
        {
            tLocal3.an00[nLocal2 + nLocal6 * 4] = tLocal4.an00[nLocal6];
        }
    }
    nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        nLocal6 = 0;
        for (; nLocal6 < 4; ++nLocal6)
        {
            tLocal5.an00[nLocal6] = tLocal3.an00[nLocal6 + nLocal2 * 4];
        }
        tLocal1.p08(&tLocal5, &tLocal4);
        nLocal6 = 0;
        for (; nLocal6 < 4; ++nLocal6)
        {
            pArg2[nLocal6 + nLocal2 * 4] = (short)(tLocal4.an00[nLocal6] + 1 >> 2);
        }
    }
}
