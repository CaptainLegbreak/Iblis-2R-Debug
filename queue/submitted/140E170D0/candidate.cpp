// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x74];
    int n74;                                // 0x74
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E170D0
int sub_0000000140E170D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2;
    if (pLocal1 && (nLocal2 = DUNGEON_GetLevelIdFromRoom(pLocal1)) == 120 && UnitGetMode((UNIT const*)pArg2) && UnitGetMode((UNIT const*)pArg2) != 17)
    {
        D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 35);
        ++pLocal3->n74;
    }
    return 0;
}
