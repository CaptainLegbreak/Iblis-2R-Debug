// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA8830;
struct ROOM;
struct UNIT;
struct Object_140EA8830
{
    char _unk0x00[0x9C];
    int n9C;                                // 0x9C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA8830
int sub_0000000140EA8830(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 10);
    if (!pLocal2 || !pLocal3)
        return 0;
    Object_140EA8830* pLocal4 = (Object_140EA8830*)(&pLocal3->n20);
    if (pLocal4->n9C == DUNGEON_GetLevelIdFromRoom(pLocal2))
    {
        if (sub_00000001409A5180(pLocal1, 11, 0) == 1 || sub_00000001409A5180(pLocal1, 11, 15) == 1)
            return 0;
        else
        {
            sub_00000001409A5220(pLocal1, 11, 13);
            sub_00000001409A5220(pLocal1, 11, 1);
        }
    }
    return 0;
}
