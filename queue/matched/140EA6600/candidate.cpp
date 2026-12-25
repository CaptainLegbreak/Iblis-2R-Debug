// Moves the Horadric staff quest on when a player picks up one of its items.
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2QuestArgStrc
{
    D2GameStrc* ptGame;                     // 0x000
    char _unk0x008[0x8];
    UNIT* hTarget;                          // 0x010
    UNIT* hPlayer;                          // 0x018
    char _unk0x020[0x8];
    short nNpcId;                           // 0x028
    char _unk0x02A[0x6];
    unsigned short nMessage;                // 0x030
};
struct D2QuestDataStrc
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    unsigned char nAct;                     // 0x010
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char n13;                   // 0x013
    unsigned char nLastState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
};
struct D2ItemsTxt
{
    char _unk0x000[0x80];
    int n80;                             // 0x080
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int sub_0000000140EA5AA0(void*, void*);   // 0x0000000140EA5AA0
int sub_0000000140EA5B40(void*, void*, void*);   // 0x0000000140EA5B40

// 0x0000000140EA6600
void ACT2Q2_Callback04_ItemPickedUp(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
#line 515 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(pQuest->pGame->gameVersion, UnitGetClassEx(pArgs->hTarget, __FILE__, __LINE__));
    void* hQuestRecord = sub_0000000140BC9360(pArgs->ptGame, pArgs->hPlayer);
    int bHasStaff = sub_00000001409A5180(hQuestRecord, 10, 3);
    pQuest->nStatusFlags = 0;
    ROOM* hRoom = UnitGetRoom(pArgs->hPlayer);
    int nLevelId = RoomGetLevelID(hRoom);
    int bInAct = 0;
    if (pQuest->nAct == DrlgGetActNum(pArgs->ptGame->gameVersion, nLevelId))
    {
        if (sub_0000000140EA5AA0(pArgs->ptGame, pArgs->hPlayer))
            bInAct = 1;
    }
    if (ptItemsTxt->n80 == ' 1rt' && !bHasStaff)
    {
        pQuest->n13 = 1;
        sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
        return;
    }
    if (ptItemsTxt->n80 == ' piv')
    {
        if (bHasStaff)
        {
            pQuest->n13 = 2;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
            return;
        }
        else
        {
            pQuest->n13 = 6;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
            return;
        }
    }
    if (ptItemsTxt->n80 == ' xob')
    {
        if (!bHasStaff)
        {
            pQuest->n13 = 6;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
        }
        else
        {
            pQuest->n13 = 2;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
        }
        return;
    }
    if (ptItemsTxt->n80 == ' fsm')
    {
        if (!bHasStaff)
        {
            pQuest->n13 = 6;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
        }
        else
        {
            pQuest->n13 = 2;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
        }
    }
}
