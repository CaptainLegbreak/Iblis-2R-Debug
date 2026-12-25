// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0B310;
struct ROOM;
struct UNIT;
struct Object_140E0B310
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    char _unk0x88[0x29];
    unsigned char nB1;                      // 0xB1
    char _unk0xB2[0xE];
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0B310
int sub_0000000140E0B310(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 33);
    if (!pLocal1)
        return 0;
    Object_140E0B310* pLocal2 = (Object_140E0B310*)(&pLocal1->n20);
    if (pLocal2->nB1)
        return 1;
    if (pLocal2->n84 == 0)
        return 0;
    int nLocal3 = pLocal2->nC8;
    int nLocal4 = pLocal2->nC4;
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    ROOM* pLocal6 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, nLocal4, nLocal3);
    if (!pLocal6)
    {
        pLocal2->nC4 += 3;
        pLocal2->nC8 += 3;
        return 0;
    }
    UNIT* pLocal7 = (UNIT*)sub_0000000140C98E50(2, 189, pLocal2->nC4, pLocal2->nC8, pArg1, (UNIT*)pLocal6, 1, 1, 0, nullptr);
    if (pLocal7)
    {
        pLocal2->nB1 = 1;
        pLocal2->nC0 = UNITS_GetUnitId(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x671);
        return 1;
    }
    return 0;
}
