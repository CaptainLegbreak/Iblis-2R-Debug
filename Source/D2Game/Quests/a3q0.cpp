// Source/D2Game/Quests/a3q0.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/QuestsPrivate.h"
#include "D2Game/Types.h"


struct D2MapAIStrc;
struct Object_140F31E60;
struct Object_140F31E60_1;
struct Object_140F32020;
struct Object_140F32020_1;
struct Object_140F32020_2;
struct Object_140F34870;


struct Object_140F31E60
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140F31E60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    int n0C;                                // 0x0C
};
struct Object_140F32020
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140F32020_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    Object_140F32020_2* p20;                // 0x20
};
struct Object_140F32020_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F34870
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};


void ACT3Q0_Callback00_NpcActivate(void* pArg1, Object_140F34870* pArg2);


// 0x0000000140F31E60
void sub_0000000140F31E60(Object_140F31E60* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 14);
    if (pLocal1 && !((int(*)(void*, int, int))sub_0000000140D9DFB0)(pArg1->p00, 16, 13))
    {
        Object_140F31E60_1* pLocal2 = (Object_140F31E60_1*)(&pLocal1->tState);
        unsigned short nLocal3 = 0;
        UNIT* pLocal4;
        if (pLocal2->n00)
        {
            pLocal4 = (UNIT*)((void*(*)(D2GameStrc*, int, int))SUNIT_GetServerUnit)((D2GameStrc*)pArg1->p00, 1, pLocal2->n0C);
            if (pLocal4)
                return;
            else
                nLocal3 |= 32;
        }
        if (nLocal3 & 0x20)
            pLocal4 = (UNIT*)sub_0000000140CA4250(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 253, 1, pLocal2->n0C, -1, nLocal3);
        else
            pLocal4 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 253, 1, -1, nLocal3);
        if (pLocal4)
        {
            pLocal2->n0C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q0.cpp", 161);
            pLocal2->n00 = 1;
        }
    }
}

// 0x0000000140F32020
void sub_0000000140F32020(Object_140F32020* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 14);
    if (pLocal1)
    {
        Object_140F32020_1* pLocal2 = (Object_140F32020_1*)(&pLocal1->tState);
        pLocal2->n02 = 1;
        pLocal2->n04 = pArg1->n28;
        pLocal2->n08 = pArg1->n2C;
        if (((int(*)(void*, int, int))sub_0000000140D9DFB0)(pArg1->p00, 16, 13))
        {
            if (pLocal2->n01)
                return;
            unsigned short nLocal3 = 0;
            UNIT* pLocal4;
            if (pLocal2->n00)
            {
                pLocal4 = (UNIT*)((void*(*)(D2GameStrc*, int, int))SUNIT_GetServerUnit)((D2GameStrc*)pArg1->p00, 1, pLocal2->n0C);
                if (pLocal4)
                {
                    pLocal2->n03 = 1;
                    return;
                }
                else
                    nLocal3 |= 32;
            }
            if (nLocal3 & 0x20)
                pLocal4 = (UNIT*)sub_0000000140CA4250(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 253, 1, pLocal2->n0C, -1, nLocal3);
            else
                pLocal4 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 253, 1, -1, nLocal3);
            if (pLocal4)
            {
                pLocal2->n0C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q0.cpp", 234);
                pLocal2->n01 = 1;
                pLocal4->dwFlags |= 0x3000000;
                if (pLocal2->p20 && pLocal2->p20->p08 && !pLocal2->n10)
                {
                    void* pLocal5 = AIGENERAL_GetMapAiFromUnit(pLocal4);
                    sub_0000000140B3BAC0(&pLocal2->p20, pLocal5);
                    pLocal2->n10 = 1;
                }
            }
        }
    }
}

// 0x0000000140F34870
void ACT3Q0_Callback00_NpcActivate(void* pArg1, Object_140F34870* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2;
    if (UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q0.cpp"), 52) == 253 && !(pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18), sub_00000001409A5180(pLocal2, 16, 0)))
    {
        if (UnitGetClassEx((UNIT*)(pArg2->p18), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q0.cpp"), 57) == 1)
        {
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, 253, 1);
            return;
        }
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, 253, 0);
    }
}

