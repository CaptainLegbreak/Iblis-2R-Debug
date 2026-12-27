// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct Object_140F33EE0_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F33EE0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F33EE0
int sub_0000000140F33EE0(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 19);
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal2 && RoomGetLevelID((ROOM*)pLocal2) == 101)
    {
        return 0;
    }
    if (pLocal1)
    {
        Object_140F33EE0_1* pLocal3 = (Object_140F33EE0_1*)(&pLocal1->tState);
        if (pLocal3->n0C)
        {
            return 0;
        }
        return 1;
    }
    return 0;
}
