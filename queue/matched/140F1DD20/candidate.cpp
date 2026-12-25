// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F1DD20;
struct ROOM;
struct UNIT;
struct Object_140F1DD20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                     // 0x108
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
bool sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
void sub_0000000140F1DB70(void*, void*, void*);   // 0x0000000140F1DB70

// 0x0000000140F1DD20
void sub_0000000140F1DD20(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 6, 0) == 1 || sub_00000001409A5180(pLocal1, 6, 1) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = DUNGEON_GetLevelIdFromRoom(pLocal2);
    if (nLocal3 == 0 || sub_00000001409A5C40(pArg1->nDataSet, nLocal3))
        return;
    D2QuestDataStrc* pLocal4 = QUESTS_GetQuestData(pArg1, 6);
    Object_140F1DD20* pLocal5 = (Object_140F1DD20*)(&pLocal4->n20);
    int nLocal6 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 466);
    sub_0000000140DA07C0(&pLocal5->n00, nLocal6);
    sub_0000000140DA07C0(&pLocal5->n84, nLocal6);
    sub_0000000140DA07C0(&pLocal5->n108, nLocal6);
    sub_0000000140F1DB70(pArg1, pArg2, pLocal1);
}
