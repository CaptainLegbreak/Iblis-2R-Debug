// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144497140;
struct Object_144497140
{
    char _unk0x00[0x1B354];
    int n1B354;                             // 0x1B354
    int n1B358;                             // 0x1B358
    char _unk0x1B35C[0x188C];
    int n1CBE8;                             // 0x1CBE8
    char _unk0x1CBEC[0x210];
    int n1CDFC;                             // 0x1CDFC
    char _unk0x1CE00[0x4220];
    int an21020[1];                         // 0x21020
    char _unk0x21024[0x20];
    int n21044;                             // 0x21044
    char _unk0x21048[0x14];
    int n2105C;                             // 0x2105C
    int n21060;                             // 0x21060
    char _unk0x21064[0x2A14];
    int n23A78;                             // 0x23A78
    char _unk0x23A7C[0x20];
    int n23A9C;                             // 0x23A9C
    char _unk0x23AA0[0x10];
    int n23AB0;                             // 0x23AB0
    char _unk0x23AB4[0x28];
    int an23ADC[1];                         // 0x23ADC
    char _unk0x23AE0[0xC];
    int n23AEC;                             // 0x23AEC
    char _unk0x23AF0[0x1C];
    int n23B0C;                             // 0x23B0C
    char _unk0x23B10[0x1E58];
    int n25968;                             // 0x25968
};

extern int g_0000000148A45A50[];   // 0x0000000148A45A50
extern int g_0000000148A45C50[];   // 0x0000000148A45C50
extern int g_0000000148A45E50[];   // 0x0000000148A45E50
extern int g_0000000148A45FF0[];   // 0x0000000148A45FF0
extern int g_0000000148A46040[];   // 0x0000000148A46040

// 0x0000000144497140
void sub_0000000144497140(Object_144497140* pArg1)
{
    int nLocal1 = pArg1->n1CBE8 < 0 ? pArg1->an21020[1] : pArg1->n1CBE8;
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = pArg1->an23ADC[0] + pArg1->an23ADC[1] + pArg1->an23ADC[2] + pArg1->an23ADC[3];
    int nLocal5 = pArg1->n25968 * 100 / (pArg1->n1B354 * pArg1->n1B358);
    if (nLocal4 != 0)
        nLocal3 = (pArg1->an23ADC[2] + pArg1->an23ADC[3]) * 100 / nLocal4;
    if (nLocal5 > nLocal3)
        nLocal3 = nLocal5;
    if (pArg1->n23AB0 != 2)
    {
        if (0)
        {
        }
        else
        {
            nLocal2 = g_0000000148A45A50[nLocal1];
            nLocal2 = nLocal2 * g_0000000148A45FF0[pArg1->n23AEC < 15 ? pArg1->n23AEC : 14] / 100;
            nLocal2 = nLocal2 * g_0000000148A45E50[nLocal3] / 100;
        }
        if (pArg1->n23B0C == 0 && pArg1->n23A9C == 2)
            nLocal2 /= 2;
        if (nLocal2 > g_0000000148A45C50[nLocal1] && pArg1->n23AB0 == 0)
            nLocal2 = g_0000000148A45C50[nLocal1];
        else if (nLocal2 < 110)
            nLocal2 = 110;
        pArg1->n23A78 = nLocal2;
    }
    if (pArg1->n1CBE8 == -1)
    {
        if (pArg1->n23AB0 == 2)
            pArg1->n21044 = pArg1->n21060;
        else
        {
            pArg1->n21044 = pArg1->n21060;
            if (pArg1->n23A78 > 750)
                ++pArg1->n21044;
            if (pArg1->n23A78 > 1000)
                ++pArg1->n21044;
            if (pArg1->n23A78 > 0x4E2)
                ++pArg1->n21044;
            if (pArg1->n23A78 >= 0x5DC)
                ++pArg1->n21044;
            if (g_0000000148A46040[nLocal3] > pArg1->n21044)
                pArg1->n21044 = g_0000000148A46040[nLocal3];
            if (pArg1->n21044 > pArg1->n2105C)
                pArg1->n21044 = pArg1->n2105C;
        }
    }
    else
        pArg1->n21044 = pArg1->n21060;
    if (pArg1->n23AB0 != 2)
        pArg1->n1CDFC = 0;
}
