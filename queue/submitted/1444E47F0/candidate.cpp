// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1444FA330;
struct Object_1444FA360;
struct Object_1444E47F0;
struct Object_1444E47F0_1;
struct Object_1444E47F0_2;
struct Object_1444E47F0_3;
struct Object_1444E47F0_4;
struct Object_1444E47F0_5;
struct Object_1444E47F0_2
{
    long long _unk0x00[1];
};
struct Object_1444E47F0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x89073];
    int nB1E84;                         // 0xB1E84
    char _unk0xB1E88[0x258];
    Object_1444E47F0_2 aB20E0[25];
    int nB21A8;                         // 0xB21A8
    int nB21AC;                         // 0xB21AC
    char _unk0xB21B0[0x1F8];
    void* pB23A8;                       // 0xB23A8
};
struct Object_1444E47F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x353];
    int n354;                           // 0x354
    int n358;                           // 0x358
    int n35C;                           // 0x35C
    int n360;                           // 0x360
    int n364;                           // 0x364
    char _unk0x368[0xD80];
    unsigned char n10E8;                // 0x10E8
};
struct Object_1444E47F0_3
{
    void* p00;                          // 0x00
};
struct Object_1444E47F0_4
{
    long long _unk0x00[4];
};
struct Object_1444E47F0_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};

extern char g_0000000149CBDA30[];   // 0x0000000149CBDA30
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BA720(void*);   // 0x00000001442BA720
void sub_00000001444FA330(Object_1444FA330*);   // 0x00000001444FA330
void sub_00000001444FA360(Object_1444FA360*);   // 0x00000001444FA360

// 0x00000001444E47F0
void sub_00000001444E47F0(Object_1444E47F0* pArg1)
{
    Object_1444E47F0_1* pLocal1 = (Object_1444E47F0_1*)(&pArg1->n28E10);
    int aLocal2[4];
    __stosb((unsigned char*)aLocal2, 0, 16);
    int nLocal3 = pArg1->nB21A8;
    void* pLocal4;
    do
    {
        pLocal4 = sub_00000001442BA5D0((void*)((long long)(pLocal1->n358 * pLocal1->n360) << 2), (void*)1);
        if (!pLocal4)
        {
            sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CBDA30);
        }
    } while (false);
    if (nLocal3 > pArg1->nB1E84)
    {
        nLocal3 = pArg1->nB1E84;
    }
    int nLocal5 = nLocal3 - 1;
    for (; nLocal5 >= 0; --nLocal5)
    {
        Object_1444E47F0_3* pLocal6 = (Object_1444E47F0_3*)(&pArg1->aB20E0[nLocal5]);
        int nLocal7 = 0;
        int nLocal8 = 0;
        for (; nLocal8 < pLocal1->n358; nLocal7 += pLocal1->n360, ++nLocal8)
        {
            int nLocal9 = 0;
            for (; nLocal9 < pLocal1->n360; ++nLocal9)
            {
                void* pLocal10 = (Object_1444E47F0_4*)pLocal6->p00 + (nLocal7 + nLocal9);
                int nLocal11 = ((Object_1444E47F0_5*)pLocal10)[3].n00;
                int nLocal12 = ((Object_1444E47F0_5*)pLocal10)[0].n00;
                int nLocal13 = ((Object_1444E47F0_5*)pLocal10)[2].n00;
                if (nLocal11 > 1000 || nLocal11 > nLocal12 || nLocal11 > nLocal13)
                {
                    ++((int*)pLocal4)[nLocal7 + nLocal9];
                }
            }
        }
    }
    int nLocal14 = 0;
    for (; nLocal14 < pLocal1->n35C; ++nLocal14)
    {
        int nLocal15 = 0;
        for (; nLocal15 < pLocal1->n364; ++nLocal15)
        {
            int nLocal16 = nLocal14 / 2 * pLocal1->n360;
            if (((int*)pLocal4)[nLocal16 + nLocal15 / 2])
            {
                ++aLocal2[0];
                ((unsigned char*)pArg1->pB23A8)[nLocal14 * pLocal1->n364 + nLocal15] = 0;
            }
            else
            {
                ((unsigned char*)pArg1->pB23A8)[nLocal14 * pLocal1->n364 + nLocal15] = 1;
                ++aLocal2[1];
            }
        }
    }
    if (true)
    {
        if (pLocal1->n354)
        {
            pArg1->nB21AC = aLocal2[1] * 100 / (pLocal1->n35C * pLocal1->n364);
        }
        else
        {
            pArg1->nB21AC = 0;
        }
        sub_00000001444FA330((Object_1444FA330*)(&pLocal1->n10E8));
    }
    else
    {
        pArg1->nB21AC = 0;
        sub_00000001444FA360((Object_1444FA360*)(&pLocal1->n10E8));
    }
    sub_00000001442BA720(pLocal4);
}
