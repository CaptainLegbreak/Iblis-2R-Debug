// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_140C9ED20;
struct Object_140E90B70;
struct ROOM;
struct UNIT;
struct Object_140E90B70
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3F];
};

int sub_000000014090D6E0(void*, int, int);   // 0x000000014090D6E0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs this caller does not show the class behind the pointer
int MonsterGetAiState(UNIT*);   // 0x0000000140E08110
int MonsterGetAiParam(UNIT*);   // 0x0000000140E08170
void MONSTERAI_ClearTargetOverride(void*);   // 0x0000000140E081D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140E90AF0(void*);   // 0x0000000140E90AF0

// 0x0000000140E90B70
int sub_0000000140E90B70(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, int nArg4, UNIT** pArg5, int* pArg6)
{
    if (UnitGetType(pArg2) != 1)
        return 0;
    int nLocal1 = MonsterGetAiState(pArg2);
    if (nLocal1 == 0)
        return 0;
    int nLocal2 = 0x7FFFFFFF;
    UNIT* pLocal3 = nullptr;
    Object_140E90B70 tLocal4;
    int nLocal5;
    switch (nLocal1)
    {
    case 1:
        pLocal3 = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, MonsterGetAiParam(pArg2));
        if (pLocal3)
        {
            nLocal2 = sub_0000000140E8FF90(pLocal3, pArg2);
            if (nArg4 != 0 && UNITS_TestCollisionWithUnit(pLocal3, pArg2, 4))
            {
                pLocal3 = nullptr;
                nLocal2 = 0x7FFFFFFF;
            }
        }
        break;
    case 2:
        pLocal3 = (UNIT*)SUNIT_GetServerUnit(pArg1, 1, MonsterGetAiParam(pArg2));
        if (pLocal3)
        {
            nLocal2 = sub_0000000140E8FF90(pLocal3, pArg2);
            if (nArg4 != 0 && UNITS_TestCollisionWithUnit(pLocal3, pArg2, 4))
            {
                pLocal3 = nullptr;
                nLocal2 = 0x7FFFFFFF;
            }
        }
        break;
    case 4:
        pLocal3 = (UNIT*)SUNIT_GetServerUnit(pArg1, 3, MonsterGetAiParam(pArg2));
        if (pLocal3)
        {
            nLocal2 = sub_0000000140E8FF90(pLocal3, pArg2);
            if (nArg4 != 0 && UNITS_TestCollisionWithUnit(pLocal3, pArg2, 4))
            {
                pLocal3 = nullptr;
                nLocal2 = 0x7FFFFFFF;
            }
        }
        break;
    case 3:
        nLocal5 = StatsGetAlignment(pArg2);
        if (nLocal5 == 1)
        {
            if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"), 416)))
                sub_0000000140C9E540(pArg2, 2, 1);
            else
                sub_0000000140C9E540(pArg2, 0, 1);
        }
        else if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"), 427)))
        {
            if (nLocal5 == 0)
                sub_0000000140C9E540(pArg2, 2, 1);
            if (nLocal5 == 2)
                sub_0000000140C9E540(pArg2, 0, 1);
        }
        tLocal4.p00 = nullptr;
        tLocal4.p08 = nullptr;
        tLocal4.n18 = 0x7FFFFFFF;
        tLocal4.n1C = 0x7FFFFFFF;
        if (nArg4 == 0)
        {
            int nLocal6 = UnitGetGameY(pArg2);
            int nLocal7 = UnitGetGameX(pArg2);
            ROOM* pLocal8 = UnitGetRoom(pArg2);
            int nLocal9 = sub_000000014090D6E0(pLocal8, nLocal7, nLocal6);
            tLocal4.n20 = 35;
            tLocal4.n28 = nLocal9;
            tLocal4.n30 = nArg3 != 0 ? true : false;
            sub_0000000140E8E9D0(pArg1, pArg2, &tLocal4, nullptr, 4);
        }
        else
            sub_0000000140E8E9D0(pArg1, pArg2, &tLocal4, nullptr, 5);
        pLocal3 = tLocal4.p00;
        nLocal2 = tLocal4.n18;
        sub_0000000140C9E540(pArg2, (unsigned char)nLocal5, 1);
    }
    if (sub_0000000140E90AF0(pLocal3))
    {
        *pArg5 = pLocal3;
        *pArg6 = nLocal2;
        return 1;
    }
    else
    {
        MONSTERAI_ClearTargetOverride(pArg2);
        return 0;
    }
}
