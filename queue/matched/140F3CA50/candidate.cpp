// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct Object_140F3CA50_2;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F3CA50_2
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F3CA50
int ACT3Q5_UnitIterate_DetermineFlailAndCubeDropCounts(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
    if (!nLocal2 || DrlgGetActNum(pArg1->gameVersion, nLocal2) != 2)
    {
        return 0;
    }
    D2QuestDataStrc* pLocal3 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 19);
    if (!pLocal3)
    {
        return 0;
    }
    Object_140F3CA50_2* pLocal4 = (Object_140F3CA50_2*)(&pLocal3->tState);
    if (!sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 18, 0) && !sub_0000000140C08760(pArg1, pArg2, 0x20316671) && !sub_0000000140C08760(pArg1, pArg2, 0x20326671))
    {
        ++pLocal4->n3C;
    }
    if (!sub_0000000140C08760(pArg1, pArg2, 0x20786F62))
    {
        ++pLocal4->n40;
    }
    return 0;
}
