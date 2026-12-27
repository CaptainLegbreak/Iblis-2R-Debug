// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct Object_140F1ABE0_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F1ABE0_1
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F1ABE0
int ACT1Q4_UnitIterate_FindPlayersInTristram(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal1)
    {
        int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
        if (nLocal2 == 38)
        {
            D2QuestDataStrc* pLocal3 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
            if (pLocal3)
            {
                Object_140F1ABE0_1* pLocal4 = (Object_140F1ABE0_1*)(&pLocal3->tState);
                pLocal4->p78 = pArg2;
                return 1;
            }
        }
    }
    return 0;
}
