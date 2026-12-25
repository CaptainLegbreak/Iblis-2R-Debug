// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140EABA50(void*, void*, void*);   // 0x0000000140EABA50

// 0x0000000140EABAD0
int sub_0000000140EABAD0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2)
    {
        D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 13);
        if (!pQuestInfo)
        {
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
            D2_ASSERT(pQuestInfo != nullptr);
            return 0;
        }
        unsigned char nLocal3 = 0;
        if (DUNGEON_GetLevelIdFromRoom(pLocal2) == 73)
            nLocal3 = 1;
        if (!sub_00000001409A5180(pLocal1, 14, 13) && !sub_00000001409A5180(pLocal1, 14, 3) && !sub_00000001409A5180(pLocal1, 14, 4) && nLocal3)
            sub_0000000140EABA50(pArg1, pArg2, pLocal1);
    }
    return 0;
}
