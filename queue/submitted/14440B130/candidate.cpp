// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14440B130)(void*, void*);
struct Object_14440B130;
struct Object_14440B130_1;
struct Object_14440B130_2;
struct Object_14440B130_3;
struct Object_14440B130_3
{
    short an00[1];                          // 0x00
    char _unk0x02[0x1E];
};
struct Object_14440B130_2
{
    short an00[1];                          // 0x00
    char _unk0x02[0x1E];
};
struct Object_14440B130_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0x1FE];
};
struct Object_14440B130
{
    Fn_14440B130 p00;                       // 0x00
    Fn_14440B130 p08;                       // 0x08
};

extern Object_14440B130 g_0000000148A41B90[];   // 0x0000000148A41B90
void sub_000000014430CC30(void*, void*, int);   // 0x000000014430CC30

// 0x000000014440B130
void sub_000000014440B130(short* pArg1, short* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 0)
    {
        sub_000000014430CC30(pArg1, pArg2, nArg3);
        return;
    }
    Object_14440B130 tLocal1;
    tLocal1 = g_0000000148A41B90[nArg4];
    int nLocal2 = 0;
    Object_14440B130_1 tLocal3;
    Object_14440B130_2 tLocal4;
    Object_14440B130_3 tLocal5;
    int nLocal6;
    for (; nLocal2 < 16; ++nLocal2)
    {
        nLocal6 = 0;
        for (; nLocal6 < 16; ++nLocal6)
        {
            tLocal4.an00[nLocal6] = (short)(pArg1[nLocal6 * nArg3 + nLocal2] << 2);
        }
        tLocal1.p00(&tLocal4, &tLocal5);
        nLocal6 = 0;
        for (; nLocal6 < 16; ++nLocal6)
        {
            tLocal3.an00[nLocal6 * 16 + nLocal2] = (short)(tLocal5.an00[nLocal6] + (tLocal5.an00[nLocal6] < 0 ? 1 : 0) + 1 >> 2);
        }
    }
    nLocal2 = 0;
    for (; nLocal2 < 16; ++nLocal2)
    {
        nLocal6 = 0;
        for (; nLocal6 < 16; ++nLocal6)
        {
            tLocal4.an00[nLocal6] = tLocal3.an00[nLocal6 + nLocal2 * 16];
        }
        tLocal1.p08(&tLocal4, &tLocal5);
        nLocal6 = 0;
        for (; nLocal6 < 16; ++nLocal6)
        {
            pArg2[nLocal6 + nLocal2 * 16] = tLocal5.an00[nLocal6];
        }
    }
}
