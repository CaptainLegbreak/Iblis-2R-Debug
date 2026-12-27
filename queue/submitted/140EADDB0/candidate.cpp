// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct D2SeedStrc;
struct Object_140EADDB0;
struct Object_140EADDB0_1;
struct UNIT;
struct Object_140EADDB0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140EADDB0
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_InitScrollTextChain(void*, void*, short, int);   // 0x0000000140D9F560
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EADDB0
void sub_0000000140EADDB0(Object_140EADDB0* pArg1, Object_140EADDB0_1* pArg2)
{
    Object_140EADDB0* pLocal1 = pArg1;
    short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q7.cpp", 81);
    if (nLocal2 == 377)
    {
        void* pLocal3 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
        if (!sub_00000001409A5180(pLocal3, 30, 0))
        {
            int nLocal4 = !sub_00000001409A5180(pLocal3, 9, 0) && !sub_00000001409A5180(pLocal3, 9, 13) && !sub_00000001409A5180(pLocal3, 9, 1) && !sub_0000000140D9DFB0(pArg2->p00, 9, 13) ? 0 : 1;
            if (nLocal4 != 0)
            {
                int nLocal5 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2->p18)), 3) + 2;
                void* pLocal6 = pArg2->p28;
                QUESTS_InitScrollTextChain(pLocal1, pLocal6, nLocal2, nLocal5);
                return;
            }
            else
            {
                D2QuestDataStrc* pLocal7 = QUESTS_GetQuestData(pLocal1->p08, 8);
                if (pLocal7 && !pLocal7->bNotIntro)
                {
                    int nLocal8 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2->p18)), 3) + 2;
                    void* pLocal9 = pArg2->p28;
                    QUESTS_InitScrollTextChain(pLocal1, pLocal9, nLocal2, nLocal8);
                    return;
                }
                if (!sub_00000001409A5180(pLocal3, 30, 13))
                {
                    int nLocal10 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2->p18)), 2);
                    void* pLocal11 = pArg2->p28;
                    QUESTS_InitScrollTextChain(pLocal1, pLocal11, nLocal2, nLocal10);
                    return;
                }
            }
        }
        int nLocal12 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2->p18)), 3) + 2;
        void* pLocal13 = pArg2->p28;
        QUESTS_InitScrollTextChain(pLocal1, pLocal13, nLocal2, nLocal12);
    }
}
