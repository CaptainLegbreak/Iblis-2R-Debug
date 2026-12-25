// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140C9ED20;
struct Object_140F163D0;
struct ROOM;
struct UNIT;
struct Object_140F163D0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    int n08;                                // 0x08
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
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F163D0
int sub_0000000140F163D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 2);
    if (!pQuestInfo)
    {
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp"
        D2_ASSERT(pQuestInfo != nullptr);
        return 0;
    }
    Object_140F163D0* pLocal2 = (Object_140F163D0*)(&pQuestInfo->n20);
    if (!pLocal2->n02)
        return 0;
    UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, pLocal2->n08);
    ROOM* pLocal4 = UnitGetRoom(pLocal3);
    if (pLocal1)
    {
        int nLocal5 = 0;
        if (pLocal1 == pLocal4)
            nLocal5 = 1;
        else
        {
            ROOM* hPlayerRoom = UnitGetRoom(pArg2);
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp"
            D2_ASSERT(hPlayerRoom);
            ROOM** pLocal6;
            unsigned int nLocal7;
            DUNGEON_GetAdjacentRoomsListFromRoom(hPlayerRoom, &pLocal6, (int*)(&nLocal7));
            for (unsigned int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
            {
                if (pLocal6[(unsigned long long)nLocal8] == pLocal4)
                {
                    nLocal5 = 1;
                    break;
                }
            }
        }
        void* pLocal9 = sub_0000000140BC9360(pArg1, pArg2);
        if (!sub_00000001409A5180(pLocal9, 2, 0) && !sub_00000001409A5180(pLocal9, 2, 1) && nLocal5 != 0)
        {
            sub_00000001409A5220(pLocal9, 2, 13);
            sub_00000001409A5220(pLocal9, 2, 1);
        }
    }
    return 0;
}
