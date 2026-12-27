// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA4F90;
struct ROOM;
struct UNIT;
struct Object_140EA4F90
{
    char _unk0x00[0x8];
    ROOM* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x10];
    unsigned char tState;               // 0x20
    char _unk0x21[0x2CF];
    int nQuestFlag;                     // 0x2F0
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UpdatePlayerFlags(void*, void*);   // 0x0000000140DA0FE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EA4DF0(D2GameStrc*, UNIT*, void*);   // 0x0000000140EA4DF0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EA4F90
int sub_0000000140EA4F90(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1)
    {
        D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 8);
        if (!pQuestInfo)
        {
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp"
            D2_ASSERT(pQuestInfo != nullptr);
            return 0;
        }
        Object_140EA4F90* pLocal2 = (Object_140EA4F90*)(&pQuestInfo->tState);
        int nLocal3 = 0;
        if (pLocal1 == pLocal2->p08)
            nLocal3 = 1;
        else
        {
            ROOM* hPlayerRoom = UnitGetRoom(pArg2);
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp"
            D2_ASSERT(hPlayerRoom);
            ROOM** pLocal4;
            unsigned int nLocal5;
            DUNGEON_GetAdjacentRoomsListFromRoom(hPlayerRoom, &pLocal4, (int*)(&nLocal5));
            for (unsigned int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
            {
                if (pLocal4[(unsigned long long)nLocal6] == pLocal2->p08)
                {
                    nLocal3 = 1;
                    break;
                }
            }
        }
        void* pLocal7 = sub_0000000140BC9360(pArg1, pArg2);
        if (!sub_00000001409A5180(pLocal7, pQuestInfo->nQuestFlag, 0) && !sub_00000001409A5180(pLocal7, pQuestInfo->nQuestFlag, 1) && nLocal3 != 0)
        {
            sub_00000001409A5220(pLocal7, pQuestInfo->nQuestFlag, 13);
            sub_00000001409A5220(pLocal7, pQuestInfo->nQuestFlag, 1);
            sub_00000001409A5220(pLocal7, 9, 5);
            QUESTS_UpdatePlayerFlags(pQuestInfo->pGame, pArg2);
            unsigned short nLocal8 = sub_0000000140C9E490(pArg2);
            if (nLocal8 != 0xFFFF)
                PARTY_IteratePartyMembers(pArg1, nLocal8, (void*)sub_0000000140EA4DF0, nullptr);
        }
    }
    return 0;
}
