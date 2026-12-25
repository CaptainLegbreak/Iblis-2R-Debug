// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x2F0];
    int n2F0;                               // 0x2F0
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char nDifficulty;              // 0x104
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D86FF0(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140E16080(void*, void*);   // 0x0000000140E16080
void sub_0000000140E162A0(void*, void*, void*);   // 0x0000000140E162A0

// 0x0000000140E16490
int sub_0000000140E16490(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1)
    {
        D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 35);
        if (!pQuestInfo)
        {
#line 666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp"
            D2_ASSERT(pQuestInfo != nullptr);
            return 0;
        }
        if (STATLIST_GetUnitBaseStat(pArg2, 12, 0) < (pArg1->nDifficulty + 1) * 20)
            return 0;
        if (DUNGEON_GetLevelIdFromRoom(pLocal1) == 120)
        {
            void* pLocal2 = sub_0000000140BC9360(pArg1, pArg2);
            if (!sub_00000001409A5180(pLocal2, pQuestInfo->n2F0, 0))
            {
                sub_00000001409A5220(pLocal2, pQuestInfo->n2F0, 13);
                sub_00000001409A5220(pLocal2, pQuestInfo->n2F0, 0);
                sub_0000000140E16080(pArg1, pArg2);
                unsigned short nLocal3 = sub_0000000140C9E490(pArg2);
                if (nLocal3 != 0xFFFF)
                    sub_0000000140D86FF0(pArg1, nLocal3, (void*)sub_0000000140E162A0, nullptr);
            }
        }
    }
    return 0;
}
