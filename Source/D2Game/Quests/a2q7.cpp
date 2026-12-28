// Source/D2Game/Quests/a2q7.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2Common/CmnRand.h"
#include "D2Game/QuestsPrivate.h"


struct Object_140EADC70;
struct Object_140EADC70_1;
struct Object_140EADC70_2;
struct Object_140EADD00;
struct Object_140EADD00_1;
struct Object_140EADDB0;
struct Object_140EADDB0_1;


struct Object_140EADC70
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140EADC70_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x24F];
    long long a270[1];
};
struct Object_140EADC70_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140EADD00
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140EADD00_1
{
    char _unk0x00[0x270];
    void* ap270[1];                         // 0x270
};
struct Object_140EADDB0
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};
struct Object_140EADDB0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};




static void ACT2Q7_Callback02_NpcDeactivate(void* pArg1, Object_140EADC70* pArg2);
void ACT2Q7_Callback11_ScrollMessage(Object_140EADD00_1* pArg1, Object_140EADD00* pArg2);
void ACT2Q7_Callback00_NpcActivate(Object_140EADDB0* pArg1, Object_140EADDB0_1* pArg2);


// 0x0000000140EADC70
static void ACT2Q7_Callback02_NpcDeactivate(void* pArg1, Object_140EADC70* pArg2)
{
    Object_140EADC70_1* pLocal1 = (Object_140EADC70_1*)pArg1;
    unsigned short nLocal2 = (unsigned short)UnitGetClassEx((UNIT*)pArg2->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q7.cpp", 29);
    if (nLocal2 == 377)
    {
        Object_140EADC70_2* pLocal3 = (Object_140EADC70_2*)(&pLocal1->n20);
        if (pLocal3->n00 == 1)
        {
            pLocal3->n00 = 0;
            pLocal1->a270[2] = 0;
        }
    }
}

// 0x0000000140EADD00
void ACT2Q7_Callback11_ScrollMessage(Object_140EADD00_1* pArg1, Object_140EADD00* pArg2)
{
    if (pArg2->n28 == 377)
    {
        unsigned short nLocal1 = pArg2->n30;
        void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
        if (nLocal1 == 59 || nLocal1 == 60)
        {
            sub_00000001409A5220(pLocal2, 30, 13);
            pArg1->ap270[2] = (void*)((void(*)(void*, void*))ACT2Q7_Callback02_NpcDeactivate);
            return;
        }
        sub_00000001409A5220(pLocal2, 30, 0);
    }
}

// 0x0000000140EADDB0
void ACT2Q7_Callback00_NpcActivate(Object_140EADDB0* pArg1, Object_140EADDB0_1* pArg2)
{
    Object_140EADDB0* pLocal1 = pArg1;
    short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q7.cpp", 81);
    if (nLocal2 == 377)
    {
        void* pLocal3 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
        if (!sub_00000001409A5180(pLocal3, 30, 0))
        {
            int nLocal4 = !sub_00000001409A5180(pLocal3, 9, 0) && !sub_00000001409A5180(pLocal3, 9, 13) && !sub_00000001409A5180(pLocal3, 9, 1) && !sub_0000000140D9DFB0((D2GameStrc*)(pArg2->p00), 9, 13) ? 0 : 1;
            if (nLocal4 != 0)
            {
                int nLocal5 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2->p18)), 3) + 2;
                void* pLocal6 = pArg2->p28;
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pLocal6, nLocal2, nLocal5);
                return;
            }
            else
            {
                D2QuestDataStrc* pLocal7 = QUESTS_GetQuestData(pLocal1->p08, 8);
                if (pLocal7 && !pLocal7->bNotIntro)
                {
                    int nLocal8 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2->p18)), 3) + 2;
                    void* pLocal9 = pArg2->p28;
                    QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pLocal9, nLocal2, nLocal8);
                    return;
                }
                if (!sub_00000001409A5180(pLocal3, 30, 13))
                {
                    int nLocal10 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2->p18)), 2);
                    void* pLocal11 = pArg2->p28;
                    QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pLocal11, nLocal2, nLocal10);
                    return;
                }
            }
        }
        int nLocal12 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2->p18)), 3) + 2;
        void* pLocal13 = pArg2->p28;
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pLocal13, nLocal2, nLocal12);
    }
}

