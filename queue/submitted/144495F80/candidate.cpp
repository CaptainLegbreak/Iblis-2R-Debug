// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14448E010_1;
struct Object_144495F80;
struct Object_144495F80_1;
struct Object_144495F80
{
    char _unk0x00[0x1976C];
    int n1976C;                         // 0x1976C
    char _unk0x19770[0x1BD4];
    int n1B344;                         // 0x1B344
    char _unk0x1B348[0x8];
    int n1B350;                         // 0x1B350
    char _unk0x1B354[0x1C];
    int n1B370;                         // 0x1B370
    char _unk0x1B374[0xD5C];
    int n1C0D0;                         // 0x1C0D0
    int n1C0D4;                         // 0x1C0D4
    char _unk0x1C0D8[0xB8C];
    int n1CC64;                         // 0x1CC64
    char _unk0x1CC68[0x43B4];
    int n2101C;                         // 0x2101C
    char _unk0x21020[0x8];
    double f21028;                      // 0x21028
    double f21030;                      // 0x21030
    double f21038;                      // 0x21038
};
struct Object_144495F80_1
{
    long long _unk0x00[64];
};

extern Object_14448E010_1 g_0000000148A45450[];   // 0x0000000148A45450
extern char g_000000014B8A1810[];   // 0x000000014B8A1810
// iblis: differs only its bytes are used here

// 0x0000000144495F80
void sub_0000000144495F80(Object_144495F80* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n1B370;
    int nLocal2 = 100;
    int nLocal3 = 0;
    ((void (*)())((void*)(*(long long*)g_000000014B8A1810)))();
    double fLocal4;
    if (!pArg1->n1B344)
    {
        fLocal4 = pArg1->f21030;
    }
    else
    {
        if (pArg1->n1CC64 == 1 && (pArg1->n1C0D4 || pArg1->n1C0D0))
        {
            fLocal4 = pArg1->f21038;
        }
        else
        {
            fLocal4 = pArg1->f21028;
        }
    }
    nLocal3 = (int)((0.5 + fLocal4 * (double)((int*)((Object_144495F80_1*)g_0000000148A45450 + pArg1->n1B344))[nLocal1]) * (double)pArg1->n1B350 / 512.0);
    if (pArg1->n1976C > 0)
    {
        int nLocal5 = pArg1->n1976C;
        double fLocal6 = 0.99;
        double fLocal7 = 3.90625e-05;
        while (nLocal5 > 0)
        {
            --nLocal5;
            nLocal3 = (int)(fLocal6 * (double)nLocal3);
            fLocal6 += fLocal7;
            if (fLocal6 >= 0.999)
            {
                fLocal6 = 0.999;
            }
        }
    }
    if (nLocal3 > 0)
    {
        nLocal2 = pArg1->n2101C * 100 / nLocal3;
    }
    double fLocal8;
    switch (nArg2)
    {
    case 0:
    {
        fLocal8 = 0.75;
        break;
    }
    case 1:
    {
        fLocal8 = 0.375;
        break;
    }
    case 2:
    default:
    {
        fLocal8 = 0.25;
    }
    }
    if (nLocal2 > 102)
    {
        nLocal2 = (int)(100.5 + (double)(nLocal2 - 100) * fLocal8);
        fLocal4 = fLocal4 * (double)nLocal2 / 100.0;
        if (fLocal4 > 50.0)
        {
            fLocal4 = 50.0;
        }
    }
    else
    {
        if (nLocal2 < 99)
        {
            nLocal2 = (int)(100.5 - (double)(100 - nLocal2) * fLocal8);
            fLocal4 = fLocal4 * (double)nLocal2 / 100.0;
            if (0.01 > fLocal4)
            {
                fLocal4 = 0.01;
            }
        }
    }
    if (!pArg1->n1B344)
    {
        pArg1->f21030 = fLocal4;
        return;
    }
    if (pArg1->n1CC64 == 1 && (pArg1->n1C0D4 || pArg1->n1C0D0))
    {
        pArg1->f21038 = fLocal4;
        return;
    }
    pArg1->f21028 = fLocal4;
}
