// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F1BEE0;
struct ROOM;
struct UNIT;
struct Object_140F1BEE0
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140DA0950(void*, int);   // 0x0000000140DA0950
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140F1BEE0
int sub_0000000140F1BEE0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 5, 0) || sub_00000001409A5180(pLocal1, 5, 1))
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return 0;
    if (DUNGEON_GetLevelIdFromRoom(pLocal2) != 25)
        return 0;
    D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 5);
    if (!pLocal3)
        return 0;
    int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 422);
    Object_140F1BEE0* pLocal5 = (Object_140F1BEE0*)(&pLocal3->n20);
    if (!sub_0000000140DA0950(&pLocal5->n8C, nLocal4))
        sub_0000000140DA07C0(&pLocal5->n8C, nLocal4);
    sub_00000001409A5220(pLocal1, 5, 0);
    sub_00000001409A5220(pLocal1, 5, 13);
    return 0;
}
