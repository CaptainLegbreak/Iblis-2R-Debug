// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC1BD0;
struct Object_140EC1BD0_1;
struct Object_140EC1BD0_2;
struct UNIT;
struct Object_140EC1BD0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC1BD0_1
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
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC1BD0
{
    Object_140EC1BD0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC1BD0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140EC1BD0
void sub_0000000140EC1BD0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC1BD0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC1BD0_1* pLocal5 = pArg3->p28;
    Object_140EC1BD0_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7] & 1;
    int nLocal9 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7] & 2;
    int nLocal10 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7] & 4;
    if (pLocal6->n4C > 0)
        --pLocal6->n4C;
    int nLocal11;
    void* pLocal12 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal11, nullptr);
    int nLocal13 = sub_0000000140E90660(pArg2);
    if (nLocal13 != 0)
    {
        if (pLocal6->n44 == 0)
            pLocal6->n44 = 1;
        if (nLocal1 < 30 && nLocal1 > pLocal6->n48)
            pLocal6->n48 = nLocal1;
        if (nLocal2 != 0)
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) > 30 || nLocal8 == 0)
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            else if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
            else
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[3], pLocal5->an1C4[3], pLocal3, 0, 0, 0);
            return;
        }
    }
    int nLocal14 = sub_00000001409F8B50(pArg2);
    if (pLocal6->n44 == 2)
    {
        if (nLocal14 >= 75)
        {
            pLocal6->n44 = 1;
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            return;
        }
        if (nLocal1 < 14 || nLocal1 <= pLocal6->n48)
        {
            int nLocal15 = 0;
            if (pLocal5->n68 > 0)
                nLocal15 = pLocal5->n6A * 100 / pLocal5->n68 - 100;
            nLocal15 = (nLocal15 > 0 ? nLocal15 : 0) < 120 ? nLocal15 > 0 ? nLocal15 : 0 : 120;
            sub_0000000140CC9B00(pArg2, 0, nLocal15, 0);
            if (sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 8, 1))
                return;
        }
        if (nLocal1 < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            if (nLocal9 != 0 && pLocal6->n4C <= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pLocal3, 0, 0, 0);
                pLocal6->n4C = 11;
                return;
            }
            if (nLocal10 != 0 && pLocal6->n4C <= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], pLocal3, 0, 0, 0);
                pLocal6->n4C = 11;
                return;
            }
            if (nLocal8 != 0 && pLocal12 && nLocal11 <= 20)
            {
                if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
                {
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal12, 0, 0, 0);
                    return;
                }
                else
                {
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[3], pLocal5->an1C4[3], pLocal12, 0, 0, 0);
                    return;
                }
            }
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    if (nLocal14 < 33)
    {
        pLocal6->n44 = 2;
        if (sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 8, 0))
            return;
    }
    if (nLocal2 != 0)
    {
        pLocal6->n44 = 1;
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
        {
            if (nLocal8 == 0 || !pLocal12 || sub_0000000140491090((D2SeedStrc*)pLocal4, 100) > 30)
            {
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
                return;
            }
            else if (nLocal8 != 0 && pLocal12 && nLocal11 <= 20)
            {
                if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal12, 0, 0, 0);
                else
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[3], pLocal5->an1C4[3], pLocal12, 0, 0, 0);
                return;
            }
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 33)
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (nLocal1 < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
    {
        pLocal6->n44 = 1;
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            if (nLocal9 != 0 && pLocal6->n4C <= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pLocal3, 0, 0, 0);
                pLocal6->n4C = 11;
                return;
            }
            if (nLocal10 != 0 && pLocal6->n4C <= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], pLocal3, 0, 0, 0);
                pLocal6->n4C = 11;
                return;
            }
            if (nLocal8 != 0 && pLocal12 && nLocal11 <= 20)
            {
                if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 75)
                {
                    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
                        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal12, 0, 0, 0);
                    else
                        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[3], pLocal5->an1C4[3], pLocal12, 0, 0, 0);
                }
                else
                    sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
                return;
            }
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            return;
        }
        if (nLocal1 > 20)
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            return;
        }
        if (nLocal1 < 9 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
        {
            sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 8, 0);
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (pLocal6->n44 == 1)
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}
