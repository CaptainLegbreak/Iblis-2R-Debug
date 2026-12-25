// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140DA17E0(void*, void*, void*);   // 0x0000000140DA17E0
void sub_0000000140EA2F20(void*, void*, void*);   // 0x0000000140EA2F20
void sub_0000000140EA2F40(void*, void*, void*);   // 0x0000000140EA2F40
void ACT1Q4_SetInvisibleObjectGUID(D2GameStrc*, D2QuestDataStrc*, UNIT*);   // 0x0000000140F137A0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140D9DB50
int sub_0000000140D9DB50(D2GameStrc* pArg1, UNIT* pArg2, int nQuest)
{
    if (nQuest < 0)
    {
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(nQuest >= 0);
        return 0;
    }
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, nQuest);
    if (pLocal1)
    {
        int nLocal2 = UnitGetType(pArg2);
        if (nQuest == 4 && nLocal2 == 2 && UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 278) == 61)
            ACT1Q4_SetInvisibleObjectGUID(pArg1, pLocal1, pArg2);
        else if (nQuest == 8 && nLocal2 == 1 && UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 282) == 229)
            sub_0000000140EA2F20(pArg1, pLocal1, pArg2);
        else if (nQuest == 12 && nLocal2 == 1 && UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 286) == 250)
            sub_0000000140EA2F40(pArg1, pLocal1, pArg2);
        return sub_0000000140DA17E0(pArg1, pArg2, pLocal1);
    }
    else
        DebugTrace((char const*)"Invalid questinfo for item\n");
    return 0;
}
