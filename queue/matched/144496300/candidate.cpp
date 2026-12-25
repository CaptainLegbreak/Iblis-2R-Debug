// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14448E010_1;
struct Object_144496300;
struct Object_144496300_1;
struct Object_144496300
{
    char _unk0x00[0x1976C];
    int n1976C;                         // 0x1976C
    char _unk0x19770[0x1BD4];
    int n1B344;                         // 0x1B344
    char _unk0x1B348[0x8];
    int n1B350;                         // 0x1B350
    char _unk0x1B354[0xD7C];
    int n1C0D0;                         // 0x1C0D0
    int n1C0D4;                         // 0x1C0D4
    char _unk0x1C0D8[0xB10];
    int n1CBE8;                         // 0x1CBE8
    char _unk0x1CBEC[0x34];
    int n1CC20;                         // 0x1CC20
    int n1CC24;                         // 0x1CC24
    int n1CC28;                         // 0x1CC28
    char _unk0x1CC2C[0x38];
    int n1CC64;                         // 0x1CC64
    char _unk0x1CC68[0x198];
    int n1CE00;                         // 0x1CE00
    char _unk0x1CE04[0x4224];
    double f21028;                      // 0x21028
    double f21030;                      // 0x21030
    double f21038;                      // 0x21038
    char _unk0x21040[0xD4];
    int n21114;                         // 0x21114
    int n21118;                         // 0x21118
    char _unk0x2111C[0x4];
    int n21120;                         // 0x21120
    char _unk0x21124[0x2AD0];
    int n23BF4;                         // 0x23BF4
};
struct Object_144496300_1
{
    long long _unk0x00[64];
};

extern Object_14448E010_1 g_0000000148A45450[];   // 0x0000000148A45450

// 0x0000000144496300
int sub_0000000144496300(Object_144496300* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n21118;
    if (pArg1->n23BF4 == 1)
    {
        pArg1->n21118 = pArg1->n21114;
        return pArg1->n21114;
    }
    pArg1->n1976C = 0;
    if (pArg1->n1CBE8 >= 0)
    {
        nLocal1 = pArg1->n1CBE8;
        if (!pArg1->n1B344)
        {
            nLocal1 = pArg1->n1CC24;
        }
        else
        {
            if (pArg1->n1CC64 == 1 && pArg1->n1C0D4)
            {
                nLocal1 = pArg1->n1CC20;
            }
            else
            {
                if (pArg1->n1CC64 == 1 && pArg1->n1C0D0)
                {
                    nLocal1 = pArg1->n1CC28;
                }
            }
        }
    }
    else
    {
        int nLocal2 = 0x7FFFFFFF;
        double fLocal3;
        if (!pArg1->n1B344)
        {
            fLocal3 = pArg1->f21030;
        }
        else
        {
            if (pArg1->n1CC64 == 1 && (pArg1->n1C0D4 || pArg1->n1C0D0))
            {
                fLocal3 = pArg1->f21038;
            }
            else
            {
                fLocal3 = pArg1->f21028;
            }
        }
        int nLocal4;
        if (nArg2 >= 0x3FFFFF)
        {
            nLocal4 = nArg2 / pArg1->n1B350 << 9;
        }
        else
        {
            nLocal4 = (nArg2 << 9) / pArg1->n1B350;
        }
        int nLocal5 = pArg1->n21120;
        int nLocal6;
        do
        {
            nLocal6 = (int)(0.5 + fLocal3 * (double)((int*)((Object_144496300_1*)g_0000000148A45450 + pArg1->n1B344))[nLocal5]);
            if (nLocal6 <= nLocal4)
            {
                if (nLocal4 - nLocal6 <= nLocal2)
                {
                    nLocal1 = nLocal5;
                }
                else
                {
                    nLocal1 = nLocal5 - 1;
                }
                break;
            }
            else
            {
                nLocal2 = nLocal6 - nLocal4;
            }
            ++nLocal5;
        } while (nLocal5 <= pArg1->n21118);
        if (nLocal1 >= 127)
        {
            double fLocal7 = 0.99;
            double fLocal8 = 3.90625e-05;
            int nLocal9;
            if (!pArg1->n1B344)
            {
                nLocal9 = 0;
            }
            else
            {
                if (pArg1->n1CC64 == 1 && (pArg1->n1C0D4 || (pArg1->n1C0D0 && !pArg1->n1CE00)))
                {
                    nLocal9 = 16;
                }
                else
                {
                    nLocal9 = 192;
                }
            }
            while (pArg1->n1976C < nLocal9)
            {
                ++pArg1->n1976C;
                if (pArg1->n1976C > nLocal9)
                {
                    pArg1->n1976C = nLocal9;
                }
                nLocal6 = (int)(fLocal7 * (double)nLocal6);
                fLocal7 += fLocal8;
                if (fLocal7 >= 0.999)
                {
                    fLocal7 = 0.999;
                }
                if (nLocal6 <= nLocal4)
                {
                    break;
                }
            }
        }
    }
    return nLocal1;
}
