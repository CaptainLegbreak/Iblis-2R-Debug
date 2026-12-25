// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct FT_MemoryRec_FT FT_MemoryRec_FT;
typedef struct Object_14322F740 Object_14322F740;
typedef struct Object_14322F740_1 Object_14322F740_1;
typedef struct Object_14322F740_2 Object_14322F740_2;
typedef struct Object_14322F740_3 Object_14322F740_3;
typedef struct Object_14322F740_4 Object_14322F740_4;
typedef struct Object_14322F740_5 Object_14322F740_5;
typedef struct Object_14322F740_6 Object_14322F740_6;
typedef struct Object_14322F740_7 Object_14322F740_7;
struct Object_14322F740
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x1100];
    unsigned char n1118;                // 0x1118
};
struct Object_14322F740_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_14322F740* p08;              // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_14322F740_2
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2];
    unsigned int n14;                   // 0x14
    void* p18;                          // 0x18
};
struct Object_14322F740_3
{
    long long _unk0x00[2];
};
struct Object_14322F740_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14322F740_5
{
    void* p00;                          // 0x00
};
struct Object_14322F740_6
{
    int _unk0x00[3];
};
struct Object_14322F740_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

void* sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
long FT_DivFix(long, long);   // 0x00000001431FBA80
void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void* memcpy(void*, const void*, unsigned long long);

// 0x000000014322F740
int sub_000000014322F740(Object_14322F740_1* pArg1, unsigned int nArg2, unsigned int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1->p08->p10;
    do
    {
    } while (false);
    pArg1->n00 = 0;
    Object_14322F740_2* pLocal3 = (Object_14322F740_2*)(&pArg1->p08->n1118);
    if (nArg3 && nArg3 != pLocal3->n10)
    {
        do
        {
        } while (false);
        nLocal1 = 3;
    }
    else
    {
        if (nArg2 >= pLocal3->n00)
        {
            do
            {
            } while (false);
            nLocal1 = 3;
        }
        else
        {
            Object_14322F740_4* pLocal4 = (Object_14322F740_4*)((Object_14322F740_3*)pLocal3->p08 + nArg2);
            unsigned int nLocal5 = pLocal4->n00 + 1;
            pArg1->p28 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal2, 1, (long)((unsigned long long)pArg1->n20 << 2), (long)((unsigned long long)nLocal5 << 2), pArg1->p28, &nLocal1);
            if (nLocal1)
            {
            }
            else
            {
                pArg1->n20 = nLocal5;
                unsigned int nLocal6 = 0;
                for (; nLocal6 < nLocal5; ++nLocal6)
                {
                    if (nLocal6 == 0)
                    {
                        ((int*)pArg1->p28)[nLocal6] = 0x10000;
                        do
                        {
                        } while (false);
                        continue;
                    }
                    unsigned int nLocal7 = ((int*)pLocal4->p08)[nLocal6 - 1];
                    Object_14322F740_5* pLocal8 = (Object_14322F740_5*)((void**)pLocal3->p18 + nLocal7);
                    if (nLocal7 >= pLocal3->n14)
                    {
                        do
                        {
                        } while (false);
                        nLocal1 = 3;
                        goto L_322FBFB;
                    }
                    if (nArg3 == 0)
                    {
                        ((int*)pArg1->p28)[nLocal6] = 0;
                        continue;
                    }
                    ((int*)pArg1->p28)[nLocal6] = 0x10000;
                    unsigned int nLocal9 = 0;
                    for (; nLocal9 < nArg3; ++nLocal9)
                    {
                        Object_14322F740_7* pLocal10 = (Object_14322F740_7*)((Object_14322F740_6*)pLocal8->p00 + nLocal9);
                        int nLocal11;
                        if (pLocal10->n00 > pLocal10->n04 || pLocal10->n04 > pLocal10->n08)
                        {
                            nLocal11 = 0x10000;
                        }
                        else
                        {
                            if (pLocal10->n00 < 0 && pLocal10->n08 > 0 && pLocal10->n04)
                            {
                                nLocal11 = 0x10000;
                            }
                            else
                            {
                                if (pLocal10->n04 == 0)
                                {
                                    nLocal11 = 0x10000;
                                }
                                else
                                {
                                    if (((int*)pArg4)[nLocal9] < pLocal10->n00 || ((int*)pArg4)[nLocal9] > pLocal10->n08)
                                    {
                                        nLocal11 = 0;
                                    }
                                    else
                                    {
                                        if (((int*)pArg4)[nLocal9] == pLocal10->n04)
                                        {
                                            nLocal11 = 0x10000;
                                        }
                                        else
                                        {
                                            if (((int*)pArg4)[nLocal9] < pLocal10->n04)
                                            {
                                                nLocal11 = FT_DivFix(((int*)pArg4)[nLocal9] - pLocal10->n00, pLocal10->n04 - pLocal10->n00);
                                            }
                                            else
                                            {
                                                nLocal11 = FT_DivFix(pLocal10->n08 - ((int*)pArg4)[nLocal9], pLocal10->n08 - pLocal10->n04);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        ((int*)pArg1->p28)[nLocal6] = (int)(long long)sub_00000001431FBA20(((int*)pArg1->p28)[nLocal6], nLocal11);
                    }
                    do
                    {
                    } while (false);
                }
                do
                {
                } while (false);
                pArg1->n10 = nArg2;
                if (nArg3)
                {
                    pArg1->p18 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal2, 1, (long)((unsigned long long)pArg1->n14 << 2), (long)((unsigned long long)nArg3 << 2), pArg1->p18, &nLocal1);
                    if (nLocal1)
                    {
                        goto L_322FBFB;
                    }
                    memcpy(pArg1->p18, pArg4, (unsigned long long)nArg3 << 2);
                }
                pArg1->n14 = nArg3;
                pArg1->n00 = 1;
            }
        }
    }
L_322FBFB:;
    return nLocal1;
}
