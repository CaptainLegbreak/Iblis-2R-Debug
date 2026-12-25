// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F2ADB0;
struct ROOM;
struct UNIT;
struct Object_140F2ADB0
{
    char _unk0x00[0x48];
    ROOM* p48;                              // 0x48
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F2A5E0(D2GameStrc*, UNIT*, void*);   // 0x0000000140F2A5E0

// 0x0000000140F2ADB0
int sub_0000000140F2ADB0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 26, 0) == 1)
        return 0;
    ROOM* hRoomPlayer = UnitGetRoom(pArg2);
    if (hRoomPlayer)
    {
        D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 23);
        if (!pLocal2)
            return 0;
        Object_140F2ADB0* pLocal3 = (Object_140F2ADB0*)(&pLocal2->n20);
        int nLocal4 = 0;
        if (hRoomPlayer == pLocal3->p48)
            nLocal4 = 1;
        else
        {
#line 790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"
            D2_ASSERT(hRoomPlayer);
            ROOM** pLocal5;
            unsigned int nLocal6;
            DUNGEON_GetAdjacentRoomsListFromRoom(hRoomPlayer, &pLocal5, (int*)(&nLocal6));
            for (unsigned int nLocal7 = 0; nLocal7 < nLocal6; ++nLocal7)
            {
                if (pLocal5[(unsigned long long)nLocal7] == pLocal3->p48)
                {
                    nLocal4 = 1;
                    break;
                }
            }
        }
        if (!sub_00000001409A5180(pLocal1, 26, 0) && !sub_00000001409A5180(pLocal1, 26, 1) && nLocal4 != 0)
            sub_0000000140F2A5E0(pArg1, pArg2, pLocal1);
    }
    return 0;
}
