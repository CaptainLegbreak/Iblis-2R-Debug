// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1438070F0 Object_1438070F0;
typedef struct Object_1438070F0_1 Object_1438070F0_1;
typedef struct Object_1438070F0_2 Object_1438070F0_2;
typedef struct Object_1438070F0_3 Object_1438070F0_3;
struct Object_1438070F0
{
    Object_1438070F0_1* p00;            // 0x00
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    unsigned int n3C;                   // 0x3C
    unsigned int n40;                   // 0x40
    char _unk0x44[0x400];
    int n444;                           // 0x444
    char _unk0x448[0x808];
    void* pC50;                         // 0xC50
    char _unk0xC58[0x18];
    unsigned int nC70;                  // 0xC70
    char _unk0xC74[0xEDDC];
    int nFA50;                          // 0xFA50
};
struct Object_1438070F0_1
{
    char _unk0x00[0x18];
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    int n28;                            // 0x28
};
struct Object_1438070F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1438070F0_3
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149AF30D0[];   // 0x0000000149AF30D0
extern int g_0000000149AF3A70[];   // 0x0000000149AF3A70

// 0x00000001438070F0
bool sub_00000001438070F0(Object_1438070F0* pArg1)
{
    unsigned char nLocal1;
    if (pArg1->n14)
    {
        while (true)
        {
            while (true)
            {
                if (pArg1->p00->n20 == 0)
                {
                    return false;
                }
                if (pArg1->n10 == 0)
                {
                    break;
                }
                ((Object_1438070F0_2*)pArg1->p00->n18)->n00 = pArg1->n0C;
                pArg1->nC70 = pArg1->nC70 << 8 ^ ((int*)g_0000000149AF3A70)[pArg1->nC70 >> 24 ^ pArg1->n0C];
                --pArg1->n10;
                ++pArg1->p00->n18;
                --pArg1->p00->n20;
                ++pArg1->p00->n24;
                if (pArg1->p00->n24 == 0)
                {
                    ++pArg1->p00->n28;
                }
            }
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                return false;
            }
            if (pArg1->n444 > pArg1->nFA50 + 1)
            {
                return true;
            }
            pArg1->n10 = 1;
            pArg1->n0C = *(unsigned char*)((char*)pArg1 + 64);
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            pArg1->n3C = ((int*)pArg1->pC50)[pArg1->n3C];
            nLocal1 = (unsigned char)(pArg1->n3C & 255);
            pArg1->n3C = pArg1->n3C >> 8;
            if (pArg1->n18 == 0)
            {
                pArg1->n18 = ((int*)g_0000000149AF30D0)[pArg1->n1C];
                ++pArg1->n1C;
                if (pArg1->n1C == 512)
                {
                    pArg1->n1C = 0;
                }
            }
            --pArg1->n18;
            nLocal1 ^= pArg1->n18 == 1;
            ++pArg1->n444;
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                continue;
            }
            if (nLocal1 != pArg1->n40)
            {
                pArg1->n40 = nLocal1;
                continue;
            }
            pArg1->n10 = 2;
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            pArg1->n3C = ((int*)pArg1->pC50)[pArg1->n3C];
            nLocal1 = (unsigned char)(pArg1->n3C & 255);
            pArg1->n3C = pArg1->n3C >> 8;
            if (pArg1->n18 == 0)
            {
                pArg1->n18 = ((int*)g_0000000149AF30D0)[pArg1->n1C];
                ++pArg1->n1C;
                if (pArg1->n1C == 512)
                {
                    pArg1->n1C = 0;
                }
            }
            --pArg1->n18;
            nLocal1 ^= pArg1->n18 == 1;
            ++pArg1->n444;
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                continue;
            }
            if (nLocal1 != pArg1->n40)
            {
                pArg1->n40 = nLocal1;
                continue;
            }
            pArg1->n10 = 3;
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            pArg1->n3C = ((int*)pArg1->pC50)[pArg1->n3C];
            nLocal1 = (unsigned char)(pArg1->n3C & 255);
            pArg1->n3C = pArg1->n3C >> 8;
            if (pArg1->n18 == 0)
            {
                pArg1->n18 = ((int*)g_0000000149AF30D0)[pArg1->n1C];
                ++pArg1->n1C;
                if (pArg1->n1C == 512)
                {
                    pArg1->n1C = 0;
                }
            }
            --pArg1->n18;
            nLocal1 ^= pArg1->n18 == 1;
            ++pArg1->n444;
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                continue;
            }
            if (nLocal1 != pArg1->n40)
            {
                pArg1->n40 = nLocal1;
                continue;
            }
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            pArg1->n3C = ((int*)pArg1->pC50)[pArg1->n3C];
            nLocal1 = (unsigned char)(pArg1->n3C & 255);
            pArg1->n3C = pArg1->n3C >> 8;
            if (pArg1->n18 == 0)
            {
                pArg1->n18 = ((int*)g_0000000149AF30D0)[pArg1->n1C];
                ++pArg1->n1C;
                if (pArg1->n1C == 512)
                {
                    pArg1->n1C = 0;
                }
            }
            --pArg1->n18;
            nLocal1 ^= pArg1->n18 == 1;
            ++pArg1->n444;
            pArg1->n10 = nLocal1 + 4;
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            pArg1->n3C = ((int*)pArg1->pC50)[pArg1->n3C];
            pArg1->n40 = (unsigned char)(pArg1->n3C & 255);
            pArg1->n3C = pArg1->n3C >> 8;
            if (pArg1->n18 == 0)
            {
                pArg1->n18 = ((int*)g_0000000149AF30D0)[pArg1->n1C];
                ++pArg1->n1C;
                if (pArg1->n1C == 512)
                {
                    pArg1->n1C = 0;
                }
            }
            --pArg1->n18;
            pArg1->n40 ^= pArg1->n18 == 1;
            ++pArg1->n444;
        }
    }
    else
    {
        unsigned int nLocal2 = pArg1->nC70;
        unsigned char nLocal3 = pArg1->n0C;
        int nLocal4 = pArg1->n10;
        int nLocal5 = pArg1->n444;
        unsigned int nLocal6 = pArg1->n40;
        void* pLocal7 = pArg1->pC50;
        unsigned int nLocal8 = pArg1->n3C;
        unsigned long long nLocal9 = pArg1->p00->n18;
        int nLocal10 = pArg1->p00->n20;
        int nLocal11 = pArg1->n28;
        int nLocal12 = nLocal10;
        int nLocal13 = pArg1->nFA50 + 1;
        while (true)
        {
            if (nLocal4 > 0)
            {
                while (true)
                {
                    if (nLocal10 == 0)
                    {
                        goto L_3807C3A;
                    }
                    if (nLocal4 == 1)
                    {
                        break;
                    }
                    ((Object_1438070F0_3*)nLocal9)->n00 = nLocal3;
                    nLocal2 = nLocal2 << 8 ^ ((int*)g_0000000149AF3A70)[nLocal2 >> 24 ^ nLocal3];
                    --nLocal4;
                    ++nLocal9;
                    --nLocal10;
                }
L_38079B9:;
                if (nLocal10 == 0)
                {
                    nLocal4 = 1;
                    break;
                }
                ((Object_1438070F0_3*)nLocal9)->n00 = nLocal3;
                nLocal2 = nLocal2 << 8 ^ ((int*)g_0000000149AF3A70)[nLocal2 >> 24 ^ nLocal3];
                ++nLocal9;
                --nLocal10;
            }
            if (nLocal5 > nLocal13)
            {
                return true;
            }
            if (nLocal5 == nLocal13)
            {
                nLocal4 = 0;
                break;
            }
            nLocal3 = *(unsigned char*)((char*)&nLocal6 + 0);
            if (nLocal8 >= (unsigned int)(nLocal11 * 0x186A0))
            {
                return true;
            }
            nLocal8 = ((int*)pLocal7)[nLocal8];
            nLocal1 = (unsigned char)(nLocal8 & 255);
            nLocal8 = nLocal8 >> 8;
            ++nLocal5;
            if (nLocal1 != nLocal6)
            {
                nLocal6 = nLocal1;
                goto L_38079B9;
            }
            if (nLocal5 == nLocal13)
            {
                goto L_38079B9;
            }
            nLocal4 = 2;
            if (nLocal8 >= (unsigned int)(nLocal11 * 0x186A0))
            {
                return true;
            }
            nLocal8 = ((int*)pLocal7)[nLocal8];
            nLocal1 = (unsigned char)(nLocal8 & 255);
            nLocal8 = nLocal8 >> 8;
            ++nLocal5;
            if (nLocal5 == nLocal13)
            {
                continue;
            }
            if (nLocal1 != nLocal6)
            {
                nLocal6 = nLocal1;
                continue;
            }
            nLocal4 = 3;
            if (nLocal8 >= (unsigned int)(nLocal11 * 0x186A0))
            {
                return true;
            }
            nLocal8 = ((int*)pLocal7)[nLocal8];
            nLocal1 = (unsigned char)(nLocal8 & 255);
            nLocal8 = nLocal8 >> 8;
            ++nLocal5;
            if (nLocal5 == nLocal13)
            {
                continue;
            }
            if (nLocal1 != nLocal6)
            {
                nLocal6 = nLocal1;
                continue;
            }
            if (nLocal8 >= (unsigned int)(nLocal11 * 0x186A0))
            {
                return true;
            }
            nLocal8 = ((int*)pLocal7)[nLocal8];
            nLocal1 = (unsigned char)(nLocal8 & 255);
            nLocal8 = nLocal8 >> 8;
            ++nLocal5;
            nLocal4 = nLocal1 + 4;
            if (nLocal8 >= (unsigned int)(nLocal11 * 0x186A0))
            {
                return true;
            }
            nLocal8 = ((int*)pLocal7)[nLocal8];
            nLocal6 = (unsigned char)(nLocal8 & 255);
            nLocal8 = nLocal8 >> 8;
            ++nLocal5;
        }
L_3807C3A:;
        unsigned int nLocal14 = pArg1->p00->n24;
        pArg1->p00->n24 += nLocal12 - nLocal10;
        if (pArg1->p00->n24 < nLocal14)
        {
            ++pArg1->p00->n28;
        }
        pArg1->nC70 = nLocal2;
        pArg1->n0C = nLocal3;
        pArg1->n10 = nLocal4;
        pArg1->n444 = nLocal5;
        pArg1->n40 = nLocal6;
        pArg1->pC50 = pLocal7;
        pArg1->n3C = nLocal8;
        pArg1->p00->n18 = nLocal9;
        pArg1->p00->n20 = nLocal10;
    }
    return false;
}
