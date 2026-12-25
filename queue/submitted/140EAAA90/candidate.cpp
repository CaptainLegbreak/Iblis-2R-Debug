// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EAAA90;
struct ROOM;
struct UNIT;
struct Object_140EAAA90
{
    char _unk0x00[0x8];
    ROOM* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EAAA90
int sub_0000000140EAAA90(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2)
    {
        D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 12);
        if (!pQuestInfo)
        {
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp"
            D2_ASSERT(pQuestInfo != nullptr);
            return 0;
        }
        Object_140EAAA90* pLocal3 = (Object_140EAAA90*)(&pQuestInfo->n20);
        int nLocal4 = 0;
        if (pLocal2 == pLocal3->p08)
            nLocal4 = 1;
        else
        {
            ROOM* hPlayerRoom = UnitGetRoom(pArg2);
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp"
            D2_ASSERT(hPlayerRoom);
            ROOM** pLocal5;
            unsigned int nLocal6;
            DUNGEON_GetAdjacentRoomsListFromRoom(hPlayerRoom, &pLocal5, (int*)(&nLocal6));
            for (unsigned int nLocal7 = 0; nLocal7 < nLocal6; ++nLocal7)
            {
                if (pLocal5[(unsigned long long)nLocal7] == pLocal3->p08)
                {
                    nLocal4 = 1;
                    break;
                }
            }
        }
        if (!sub_00000001409A5180(pLocal1, 13, 0) && !sub_00000001409A5180(pLocal1, 13, 1) && nLocal4 != 0)
        {
            sub_00000001409A5220(pLocal1, 13, 13);
            sub_00000001409A5220(pLocal1, 13, 1);
        }
    }
    return 0;
}
