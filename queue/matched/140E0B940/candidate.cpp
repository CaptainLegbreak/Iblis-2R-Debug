// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
// iblis: differs the class name of a placeholder constructor is not the function's name
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0B940
void sub_0000000140E0B940(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(UnitGetRoom(pArg2));
    if (nLocal1 != 120)
        return;
    if (nLocal1 == 120)
    {
        D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 35);
        --pLocal2->n2C;
        if (pLocal2->n2C == 0 && pLocal2->n30)
            pLocal2->n31 = 1;
    }
}
