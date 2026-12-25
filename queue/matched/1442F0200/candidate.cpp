// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442F0200;
struct Object_1442F0200_1;
struct Object_1442F0200_1
{
    short* p00;                             // 0x00
    short* p08;                             // 0x08
    char _unk0x10[0x8];
    short* p18;                             // 0x18
    char _unk0x20[0x8];
    unsigned char* p28;                     // 0x28
};
struct Object_1442F0200
{
    char _unk0x00[0x8];
    short* p08;                             // 0x08
    short* p10;                             // 0x10
    char _unk0x18[0x8];
    short* p20;                             // 0x20
    short* p28;                             // 0x28
    short* p30;                             // 0x30
    short* p38;                             // 0x38
    short n40;                              // 0x40
};

extern int g_0000000148A396E0[];   // 0x0000000148A396E0

// 0x00000001442F0200
void sub_00000001442F0200(Object_1442F0200* pArg1, Object_1442F0200_1* pArg2)
{
    short* pLocal1 = pArg1->p30;
    short* pLocal2 = pArg1->p08;
    short* pLocal3 = pArg1->p28;
    short* pLocal4 = pArg1->p38;
    short* pLocal5 = pArg1->p10;
    short* pLocal6 = pArg1->p20;
    short* pLocal7 = pArg2->p00;
    short* pLocal8 = pArg2->p08;
    short* pLocal9 = pArg2->p18;
    short nLocal10 = pArg1->n40;
    memset(pLocal7, 0, 32);
    memset(pLocal8, 0, 32);
    int nLocal11 = -1;
    for (int nLocal12 = 0; nLocal12 < 16; ++nLocal12)
    {
        int nLocal13 = g_0000000148A396E0[nLocal12];
        int nLocal14 = pLocal2[nLocal13];
        int nLocal15 = pLocal3[nLocal13] + *pLocal1 + nLocal10;
        ++pLocal1;
        int nLocal16 = nLocal14 >> 31;
        int nLocal17 = (nLocal14 ^ nLocal16) - nLocal16;
        if (nLocal17 >= nLocal15)
        {
            nLocal17 += pLocal4[nLocal13];
            int nLocal18 = ((nLocal17 * pLocal5[nLocal13] >> 16) + nLocal17) * pLocal6[nLocal13] >> 16;
            nLocal17 = (nLocal18 ^ nLocal16) - nLocal16;
            pLocal7[nLocal13] = (short)nLocal17;
            pLocal8[nLocal13] = (short)(nLocal17 * pLocal9[nLocal13]);
            if (nLocal18 != 0)
            {
                nLocal11 = nLocal12;
                pLocal1 = pArg1->p30;
            }
        }
    }
    *pArg2->p28 = (unsigned char)(nLocal11 + 1);
}
