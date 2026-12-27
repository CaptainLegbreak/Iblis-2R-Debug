// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC71D0;
struct Object_140EC71D0_1;
struct Object_140EC71D0_2;
struct Object_140EC71D0_3;
struct Object_140ECEF90_1;
struct UNIT;
struct Object_140EC71D0_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x5C];
};
struct Object_140EC71D0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x58];
};
struct Object_140EC71D0_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC71D0
{
    Object_140EC71D0_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ECEF90_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECEF90_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x132];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int D2GAME_AICORE_WalkToOwner(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
// iblis: differs the result is used here
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8C20(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140CC8C20
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140E8FE30(void*, void*, void*, void*);   // 0x0000000140E8FE30
// iblis: differs the types here are placeholders, and the code is the same
void* AITHINK_PickNearbyPlayer(void*, void*);   // 0x0000000140EB9DE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140ECEF90(void*, UNIT*, Object_140ECEF90_1*, void*, unsigned char);   // 0x0000000140ECEF90
void sub_0000000140ECF0F0(void*, void*, void*);   // 0x0000000140ECF0F0

// 0x0000000140EC71D0
void sub_0000000140EC71D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC71D0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC71D0_1* pLocal5 = pArg3->p00;
    Object_140ECEF90_1* pLocal6 = pArg3->p28;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = sub_00000001409F8B50(pArg2);
    int nLocal9 = (100 - nLocal8) / 5;
    if (nLocal9 < 0)
        nLocal9 = 0;
    int nLocal10 = pLocal5->n4C;
    int nLocal11 = 0;
    Object_140EC71D0_2 tLocal12;
    tLocal12.n00 = 0;
    tLocal12.n01 = 0;
    tLocal12.n02 = 0;
    tLocal12.n04 = 0;
    tLocal12.n08 = 0;
    tLocal12.n0C = 0;
    tLocal12.n10 = 0;
    tLocal12.n14 = 0x7FFFFFFF;
    if (pLocal3)
        sub_0000000140E8E9D0(pArg1, pLocal3, &tLocal12, (void*)sub_0000000140E8FE30, 1);
    else
        sub_0000000140E8E9D0(pArg1, pArg2, &tLocal12, (void*)sub_0000000140E8FE30, 1);
    if (!tLocal12.n01 && !tLocal12.n02)
    {
        if (pLocal3)
        {
            Object_140EC71D0_3 tLocal13;
            tLocal13.n00 = 0;
            tLocal13.n01 = 0;
            tLocal13.n02 = 0;
            tLocal13.n04 = 0;
            tLocal13.n08 = 0;
            tLocal13.n0C = 0;
            tLocal13.n10 = 0;
            sub_0000000140E8E9D0(pArg1, pArg2, &tLocal13, (void*)sub_0000000140E8FE30, 1);
            nLocal11 = !tLocal13.n01 && !tLocal13.n02 ? 1 : 0;
        }
        else
            nLocal11 = 1;
    }
    if (nLocal11 != 0 && tLocal12.n08 < 30)
        sub_0000000140ECF0F0(pArg1, pArg2, AITHINK_PickNearbyPlayer(pArg1, pArg2));
    else if (tLocal12.n08 < 15)
        sub_0000000140ECF0F0(pArg1, pArg2, AITHINK_PickNearbyPlayer(pArg1, pArg2));
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) > pLocal6->an90[(unsigned long long)(unsigned int)nLocal7])
            nLocal10 = 3;
        else
        {
            nLocal10 = 2;
            pLocal5->n44 = sub_0000000140491090((D2SeedStrc*)pLocal4, 3) + 3;
        }
    }
    else if (nLocal1 > 20)
        nLocal10 = 4;
    while (nLocal10 == 0)
    {
        if (nLocal8 <= 20 && nLocal1 < 5 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 40)
        {
            nLocal10 = 1;
            break;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < nLocal9 + 50)
        {
            nLocal10 = 2;
            pLocal5->n44 = sub_0000000140491090((D2SeedStrc*)pLocal4, 3) + 3;
            break;
        }
        nLocal10 = 5;
    }
    switch (nLocal10)
    {
    case 0:
        nLocal10 = 4;
        sub_0000000140CC9980(pArg1, pArg2, 5);
        break;
    case 1:
        nLocal10 = 0;
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 8, 1))
            break;
        if (nLocal2 != 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[2], pLocal6->an1C4[2], pLocal3, 0, 0, 0);
            break;
        }
    case 2:
        --pLocal5->n44;
        if (pLocal5->n44 == 0)
            nLocal10 = 0;
        if (pLocal5->n48 != 0)
        {
            ++pLocal5->n48;
            pLocal3 = (UNIT*)sub_0000000140ECEF90(pArg1, pArg2, pLocal6, pLocal3, nLocal7);
            int nLocal14 = 0;
            for (int nLocal15 = 0; nLocal15 < 8; ++nLocal15)
            {
                if (pLocal6->an1C4[nLocal15] >= 0)
                    ++nLocal14;
                else
                    break;
            }
            if (nLocal14 > 0)
            {
                int nLocal16 = 100 / nLocal14;
                int nLocal17 = sub_0000000140491090((D2SeedStrc*)pLocal4, 100);
                int nLocal18 = 0;
                if (nLocal7 > 0 && pLocal3 && UNITS_TestCollisionWithUnit(pArg2, pLocal3, 4))
                    nLocal18 = 1;
                if (nLocal7 > 0 && (nLocal18 != 0 || nLocal1 > 30))
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[5], pLocal6->an1C4[5], pLocal3, 0, 0, 0);
                else if (nLocal1 < 15 && nLocal17 < nLocal16 && nLocal7 > 0)
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[4], pLocal6->an1C4[4], pLocal3, 0, 0, 0);
                else if (nLocal17 < nLocal16 << 1)
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[3], pLocal6->an1C4[3], pLocal3, 0, 0, 0);
                else if (nLocal17 < nLocal16 * 3)
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[1], pLocal6->an1C4[1], pLocal3, 0, 0, 0);
                else
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[0], pLocal6->an1C4[0], pLocal3, 0, 0, 0);
            }
            else
                sub_0000000140CC8570(pArg1, pArg2, 6);
            if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50 - nLocal9)
                pLocal5->n48 = 0;
            break;
        }
        pLocal5->n48 = 2;
        if (sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 1))
            break;
        sub_0000000140CC8570(pArg1, pArg2, 12);
        break;
    case 3:
        nLocal10 = 0;
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < nLocal9 + 80)
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 80 - nLocal9)
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            else
                sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[2], pLocal6->an1C4[2], pLocal3, 0, 0, 0);
            break;
        }
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 1))
            break;
        sub_0000000140CC8570(pArg1, pArg2, 12);
        break;
    case 4:
        nLocal10 = 0;
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal3, 6, 0))
            break;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        if (sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 12, 6))
            break;
        else
            sub_0000000140CC8570(pArg1, pArg2, 12);
        break;
    default:
        nLocal10 = 0;
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 65)
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 65 || nLocal1 > 5)
                sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
            else
            {
                sub_0000000140CC9B00(pArg2, 0, 0, 4);
                sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            }
            break;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
    }
    pLocal5->n4C = nLocal10;
}
