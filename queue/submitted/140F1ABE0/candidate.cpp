// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct Object_140F1ABE0;
struct Object_140F1ABE0_1;
struct Object_140F1ABE0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F1ABE0_1
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F1ABE0
int ACT1Q4_UnitIterate_FindPlayersInTristram(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal1)
    {
        int nLocal2 = DUNGEON_GetLevelIdFromRoom((ROOM*)pLocal1);
        if (nLocal2 == 38)
        {
            Object_140F1ABE0* pLocal3 = (Object_140F1ABE0*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
            if (pLocal3)
            {
                Object_140F1ABE0_1* pLocal4 = (Object_140F1ABE0_1*)(&pLocal3->n20);
                pLocal4->p78 = pArg2;
                return 1;
            }
        }
    }
    return 0;
}
