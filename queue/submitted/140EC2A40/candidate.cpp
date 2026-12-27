// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC2A40;
struct Object_140EC2A40_1;
struct Object_140EC2A40_2;
struct UNIT;
struct Object_140EC2A40_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC2A40_1
{
    char _unk0x00[0x90];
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
struct Object_140EC2A40
{
    Object_140EC2A40_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC2A40_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140EC2A40
void sub_0000000140EC2A40(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC2A40* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC2A40_1* pLocal5 = pArg3->p28;
    Object_140EC2A40_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = sub_00000001409F8B50(pArg2);
    if (pLocal6->n44 == 0 || pLocal6->n44 == 4)
    {
        sub_0000000140CC9740(pArg1, pArg2, 10, nullptr);
        sub_0000000140CC98F0(pArg1, pArg2, 8);
        pLocal6->n44 = 1;
        pLocal6->n48 = 0;
        int nLocal9 = StatsGetCurrentStat(pArg2, 74, 0);
        if (nLocal9 != 0)
        {
            pLocal6->n4C = nLocal9 * pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7] / 8;
            STATLIST_SetUnitStat(pArg2, 74, nLocal9 + pLocal6->n4C, 0);
        }
        else
            pLocal6->n4C = 0;
        return;
    }
    else if (pLocal6->n44 == 1)
    {
        if (pLocal6->n48 > 1 && (nLocal2 != 0 || nLocal1 < 7 || sub_0000000140E90660(pArg2) || nLocal1 < 14 && nLocal8 > 50))
        {
            if (pLocal6->n4C != 0)
            {
                int nLocal10 = StatsGetCurrentStat(pArg2, 74, 0);
                STATLIST_SetUnitStat(pArg2, 74, nLocal10 - pLocal6->n4C, 0);
            }
            sub_0000000140CC9740(pArg1, pArg2, 9, nullptr);
            sub_0000000140CC98F0(pArg1, pArg2, 6);
            pLocal6->n44 = 3;
            return;
        }
        sub_0000000140CC9740(pArg1, pArg2, 11, nullptr);
        if (pLocal6->n48 == 0)
            sub_0000000140CC98F0(pArg1, pArg2, 10);
        else
            sub_0000000140CC98F0(pArg1, pArg2, 15);
        ++pLocal6->n48;
        return;
    }
    else if (pLocal6->n44 == 2)
    {
        if (nLocal8 < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 15, 0))
        {
            pLocal6->n44 = 4;
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 33)
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
            pLocal6->n44 = 3;
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 15)
        {
            sub_0000000140CC8570(pArg1, pArg2, 6);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    else if (pLocal6->n44 == 3)
    {
        if (nLocal8 < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 15, 0))
        {
            pLocal6->n44 = 4;
            return;
        }
        if (nLocal2 == 0)
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
            return;
        }
        else
        {
            if (pLocal6->n48 > 0)
            {
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
                pLocal6->n48 = 0;
                return;
            }
            if (sub_0000000140E90660(pArg2) && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 12, 0))
            {
                pLocal6->n44 = 2;
                return;
            }
            if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
            {
                if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
                    sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
                else
                    sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
                return;
            }
            sub_0000000140CC9980(pArg1, pArg2, 10);
            return;
        }
    }
    else if (nLocal1 < 15)
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
        pLocal6->n44 = 3;
        return;
    }
    pLocal6->n44 = 4;
    sub_0000000140CC9980(pArg1, pArg2, 15);
}
