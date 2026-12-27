// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EBBB00;
struct Object_140EBBB00_1;
struct Object_140EBBB00_2;
struct UNIT;
struct Object_140EBBB00_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EBBB00_1
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
    short n6A;                              // 0x6A
    char _unk0x6C[0x24];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
};
struct Object_140EBBB00
{
    Object_140EBBB00_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBBB00_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8BA0(void*, void*, void*, unsigned short);   // 0x0000000140CC8BA0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140EBBB00
void sub_0000000140EBBB00(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBBB00* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBBB00_1* pLocal5 = pArg3->p28;
    Object_140EBBB00_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = sub_00000001409F8B50(pArg2);
    int nLocal9 = 0;
    if (pLocal5->n68 > 0)
        nLocal9 = pLocal5->n6A * 100 / pLocal5->n68;
    if (nLocal9 < 100)
        nLocal9 = 0;
    else
        nLocal9 -= 100;
    if (nLocal9 > 120)
        nLocal9 = 120;
    if (pLocal6->n44 != 0)
    {
        pLocal6->n48 = 0;
        --pLocal6->n44;
        if (pLocal6->n44 == 0 || nLocal8 > 75)
        {
            int nLocal10 = StatsGetCurrentStat(pArg2, 74, 0);
            STATLIST_SetUnitStat(pArg2, 74, nLocal10 - pLocal6->n4C, 0);
        }
        if (nLocal2 == 0 && nLocal8 > 75)
        {
            pLocal6->n44 = 0;
            sub_0000000140CC9B00(pArg2, 13, nLocal9, 0);
            sub_0000000140CC8BA0(pArg1, pArg2, pLocal3, 7);
            return;
        }
        if (nLocal2 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 33)
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            else
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
            return;
        }
        if (nLocal1 < 24 || sub_0000000140E90660(pArg2))
        {
            sub_0000000140CC9B00(pArg2, 2, nLocal9, 0);
            if (!sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 15, 1))
            {
                if (nLocal2 != 0)
                {
                    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
                        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
                    else
                        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
                }
                else
                    sub_0000000140CC8570(pArg1, pArg2, 5);
            }
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 33)
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
        sub_0000000140CC9980(pArg1, pArg2, 20);
        return;
    }
    if (nLocal2 == 0)
    {
        sub_0000000140CC8BA0(pArg1, pArg2, pLocal3, 7);
        return;
    }
    if (sub_0000000140E90660(pArg2))
    {
        if (nLocal8 < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
        {
            pLocal6->n44 = sub_0000000140491090((D2SeedStrc*)pLocal4, 5) + 2;
            int nLocal11 = StatsGetCurrentStat(pArg2, 74, 0);
            if (nLocal11 != 0)
            {
                pLocal6->n4C = nLocal11 * pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7] / 8;
                STATLIST_SetUnitStat(pArg2, 74, nLocal11 + pLocal6->n4C, 0);
            }
            else
                pLocal6->n4C = 0;
            sub_0000000140CC9B00(pArg2, 2, nLocal9, 0);
            sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 15, 0);
            return;
        }
        if (pLocal6->n48 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 20)
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
            pLocal6->n48 = 0;
            return;
        }
    }
    if (pLocal6->n48 == 0 || sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
    {
        pLocal6->n48 = 1;
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        else
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
        pLocal6->n48 = 0;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}
