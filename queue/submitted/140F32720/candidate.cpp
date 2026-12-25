// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F32720;
struct Object_140F32720_1;
struct ROOM;
struct UNIT;
struct Object_140F32720_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_140F32720
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    ROOM* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F32720
void sub_0000000140F32720(Object_140F32720* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 20);
    if (DUNGEON_GetLevelIdFromRoom(pArg1->p10) == 104)
    {
        UNITS_ChangeAnimMode(pArg1->p08, 2);
        return;
    }
    if (pLocal1)
    {
        Object_140F32720_1* pLocal2 = (Object_140F32720_1*)(&pLocal1->n20);
        pLocal2->n01 = 1;
        pLocal2->n04 = UnitGetIdEx(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 704);
        UNITS_ChangeAnimMode(pArg1->p08, pLocal2->n0C);
    }
}
