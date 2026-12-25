// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F0FAD0;
struct ROOM;
struct UNIT;
struct Object_140F0FAD0
{
    char _unk0x00[0x9D];
    unsigned char n9D;                      // 0x9D
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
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

// 0x0000000140F0FAD0
int sub_0000000140F0FAD0(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 4);
    if (!pLocal1)
        return 1;
    Object_140F0FAD0* pLocal2 = (Object_140F0FAD0*)(&pLocal1->n20);
    if (pLocal2->n9D)
        return 1;
    int nLocal3 = pLocal2->nA4 + 1;
    int nLocal4 = pLocal2->nA8 + 1;
    ROOM* pLocal5 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg2), nLocal3, nLocal4);
    if (!pLocal5)
    {
        pLocal2->nA4 += 3;
        pLocal2->nA8 += 3;
        return 1;
    }
    UNIT* pLocal6 = (UNIT*)sub_0000000140C98E50(2, 189, nLocal3, nLocal4, pArg1, (UNIT*)pLocal5, 1, 1, 0, nullptr);
    if (pLocal6)
    {
        pLocal2->n9D = 1;
        pLocal2->nA0 = UNITS_GetUnitId(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x94F);
        return 1;
    }
    return 1;
}
