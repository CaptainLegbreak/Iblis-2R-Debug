// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
bool sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EAADD0
void sub_0000000140EAADD0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 12);
    if (!pLocal1)
        return;
    void* pLocal2 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal2, 13, 0) == 1 || sub_00000001409A5180(pLocal2, 13, 1) == 1)
        return;
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    if (!pLocal3)
        return;
    int nLocal4 = DUNGEON_GetLevelIdFromRoom(pLocal3);
    if (nLocal4 == 0 || sub_00000001409A5C40(pArg1->nDataSet, nLocal4) != true)
        return;
    sub_00000001409A5220(pLocal2, 13, 13);
    sub_00000001409A5220(pLocal2, 13, 1);
}
