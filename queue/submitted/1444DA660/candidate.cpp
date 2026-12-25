// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DA660;
struct Object_1444DA660_1;
struct Object_1444DA660_2;
struct Object_1444DA660_3;
struct Object_1444DA660_3
{
    char _unk0x00[0x1158];
    int n1158;                              // 0x1158
};
struct Object_1444DA660_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x84];
    int n90;                                // 0x90
    char _unk0x94[0x3C];
    long long nD0;                          // 0xD0
    long long nD8;                          // 0xD8
    char _unk0xE0[0x8];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    char _unk0xF0[0x8];
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    long long n100;                         // 0x100
    char _unk0x108[0x10];
    int n118;                               // 0x118
};
struct Object_1444DA660_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x337];
    int n29148;                             // 0x29148
    char _unk0x2914C[0x42B8];
    int n2D404;                             // 0x2D404
    int n2D408;                             // 0x2D408
    int n2D40C;                             // 0x2D40C
    char _unk0x2D410[0x2C];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0x849E8];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x8B];
    int nB1EB4;                             // 0xB1EB4
    char _unk0xB1EB8[0x8A8];
    unsigned char nB2760;                   // 0xB2760
};
struct Object_1444DA660
{
    char _unk0x00[0x280];
    long long n280;                         // 0x280
    char _unk0x288[0x30];
    long long n2B8;                         // 0x2B8
    char _unk0x2C0[0x10];
    int n2D0;                               // 0x2D0
    int n2D4;                               // 0x2D4
    char _unk0x2D8[0x4];
    int n2DC;                               // 0x2DC
    int n2E0;                               // 0x2E0
    int n2E4;                               // 0x2E4
    char _unk0x2E8[0x4];
    int n2EC;                               // 0x2EC
    int n2F0;                               // 0x2F0
    int n2F4;                               // 0x2F4
    char _unk0x2F8[0x4];
    unsigned char n2FC;                     // 0x2FC
};

int sub_00000001444D7260(int, int, int);   // 0x00000001444D7260
int sub_00000001444DADC0(void*);   // 0x00000001444DADC0
int sub_00000001444EA790(void*);   // 0x00000001444EA790

// 0x00000001444DA660
void sub_00000001444DA660(Object_1444DA660_1* pArg1)
{
    Object_1444DA660* pLocal1 = (Object_1444DA660*)(&pArg1->nB2760);
    Object_1444DA660_2* pLocal2 = (Object_1444DA660_2*)(&pArg1->nB1E28);
    Object_1444DA660_3* pLocal3 = (Object_1444DA660_3*)(&pArg1->n28E10);
    int nLocal4 = pLocal2->n00;
    pLocal2->nD0 = (long long)(pLocal2->n00 - pLocal2->n08) + pLocal2->nD0;
    pLocal1->n280 = (long long)(pLocal1->n280 - (long long)nLocal4 > 0 ? (void*)(pLocal1->n280 - (long long)nLocal4) : nullptr);
    pLocal1->n2D0 += pLocal2->n04;
    pLocal1->n2D4 += pLocal2->n08;
    if (pLocal2->n100 != 0)
    {
        pLocal2->nF8 = (int)(pLocal2->nD0 * 100 / pLocal2->n100);
        pLocal2->nF8 = sub_00000001444D7260(pLocal2->nF8, -100, 100);
    }
    else
        pLocal2->nF8 = 0;
    if (pArg1->n29148 != 0 && !sub_00000001444EA790(pArg1))
    {
        pLocal1->n2B8 -= (long long)nLocal4;
        pLocal1->n2E0 = pLocal1->n2DC;
    }
    pLocal1->n2B8 = pLocal1->n2B8 > 0 ? pLocal1->n2B8 : 0;
    ++pLocal1->n2FC;
    if (pArg1->n2D404 != 3 && pArg1->nB1EB4 == 0)
    {
        int nLocal5 = pLocal2->n118 - pLocal1->n2E4;
        int nLocal6 = pArg1->n2D404 == 2 ? 20 : 48;
        int nLocal7 = 0;
        int nLocal8 = 0;
        if (pArg1->n2D43C != 0)
        {
            if (pLocal3->n1158 < 0)
            {
                nLocal7 = 0;
                nLocal8 = nLocal5 < -pLocal3->n1158 ? nLocal5 : -pLocal3->n1158;
            }
            else
            {
                nLocal7 = nLocal6 < pLocal3->n1158 ? nLocal6 : pLocal3->n1158;
                nLocal8 = 0;
            }
        }
        if (pLocal2->nF8 > pArg1->n2D408)
        {
            --pLocal1->n2F0;
            if (pLocal2->nE8 >= pLocal2->nEC)
                ++pLocal1->n2EC;
        }
        else if (pLocal2->nF8 < -pArg1->n2D40C)
        {
            --pLocal1->n2EC;
            if (pLocal2->nE8 < pLocal2->nEC)
                ++pLocal1->n2F0;
        }
        else
        {
            if (pLocal2->n08 > pLocal2->n00 << 1 && pLocal2->n08 > pLocal2->n90 << 1)
                ++pLocal1->n2F0;
            if (pLocal2->nE8 < pLocal2->nEC)
                --pLocal1->n2EC;
            else if (pLocal2->nE8 > pLocal2->nEC)
                --pLocal1->n2F0;
        }
        pLocal1->n2EC = sub_00000001444D7260(pLocal1->n2EC, nLocal7, nLocal6);
        pLocal1->n2F0 = sub_00000001444D7260(pLocal1->n2F0, nLocal8, nLocal5);
        if (!sub_00000001444DADC0(pArg1) && pArg1->nB1EB4 == 0)
        {
            int nLocal9 = pLocal2->n00 / 2;
            if (pLocal2->n08 < nLocal9)
            {
                pLocal2->nD8 = (long long)(nLocal9 - pLocal2->n08) + pLocal2->nD8;
                pLocal2->nD8 = pLocal2->nD8 < (long long)(pLocal2->n90 << 2) ? pLocal2->nD8 : pLocal2->n90 << 2;
                if (pLocal2->n90 != 0)
                    pLocal1->n2F4 = (int)((pLocal2->nD8 << 3) / (long long)pLocal2->n90);
                pLocal1->n2F4 = pLocal1->n2F4 < nLocal6 - pLocal1->n2EC ? pLocal1->n2F4 : nLocal6 - pLocal1->n2EC;
                return;
            }
            if (pLocal2->nD8 != 0)
            {
                pLocal1->n2F4 = pLocal1->n2F4 < nLocal6 - pLocal1->n2EC ? pLocal1->n2F4 : nLocal6 - pLocal1->n2EC;
                return;
            }
            pLocal1->n2F4 = 0;
        }
    }
}
