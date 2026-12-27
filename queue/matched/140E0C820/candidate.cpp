// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct Object_140E0C820_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140E0C820_1
{
    char _unk0x00[0x89];
    unsigned char n89;                  // 0x89
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int D2GAME_CreatePortalObject(D2GameStrc*, UNIT*, ROOM*, int, int, int, UNIT**, int, int, int);   // 0x0000000140BF0390
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0C820
void sub_0000000140E0C820(D2GameStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 34);
    Object_140E0C820_1* pLocal2 = (Object_140E0C820_1*)(&pLocal1->tState);
    if (pLocal2->n89)
    {
        void* pLocal3 = UnitGetRoom((UNIT*)pArg2);
        int nLocal4 = RoomGetLevelID((ROOM*)pLocal3);
        if (DrlgGetActNum(pArg1->gameVersion, nLocal4) != 4)
        {
            return;
        }
        int nLocal5 = UnitGetGameY((UNIT*)pArg2) + 5;
        int nLocal6 = UnitGetGameX((UNIT*)pArg2) + 10;
        void* pLocal7 = UnitGetRoom((UNIT*)pArg2);
        if (D2GAME_CreatePortalObject((D2GameStrc*)pArg1, 0, (ROOM*)pLocal7, nLocal6, nLocal5, 121, 0, 60, 1, 0))
        {
            pLocal2->n89 = 0;
        }
    }
}
