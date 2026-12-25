// Frees Anya from her ice.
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
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    char _unk0x018[0x8];
    int nObjectId;                          // 0x020
};
struct D2QuestStateStrc
{
    unsigned char b00;                      // 0x000
    char _unk0x001[0x47];
    unsigned char b48;                      // 0x048
};
struct D2QuestDataStrc
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char nState;                   // 0x013
    unsigned char nLastState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0x3];
    char tState[1];                         // 0x020
    char _unk0x021[0x2CF];
    int nQuestFlag;                         // 0x2F0
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};
struct D2QuestObjectArgStrc;
struct D2AnyaSoundStrc
{
    D2QuestObjectArgStrc*& pObjectParam;    // 0x00

    D2AnyaSoundStrc(D2QuestObjectArgStrc*& pParam);   // 0x0000000140E1D630
};
struct D2AnyaSoundGuardStrc
{
    D2AnyaSoundStrc tCall;                         // 0x00
    bool bActive;                           // 0x08

    D2AnyaSoundGuardStrc(D2AnyaSoundStrc&& tCallback);   // 0x0000000140E1D700
    ~D2AnyaSoundGuardStrc();   // 0x0000000140E1D850
    void Dismiss();   // 0x0000000140E1DD60
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140EA3DD0(void*);   // 0x0000000140EA3DD0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E0BFA0
int OBJECTS_OperateFrozenAnya(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) && UnitGetMode(pObjectParam->hObject) != 2)
        return 0;
    D2AnyaSoundGuardStrc tGuard = D2AnyaSoundStrc(pObjectParam);
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 35);
    void* hQuestRecord = sub_0000000140BC9360(pObjectParam->ptGame, pObjectParam->hPlayer);
    if (!sub_00000001409A5180(hQuestRecord, pQuest->nQuestFlag, 0) && !sub_00000001409A5180(hQuestRecord, pQuest->nQuestFlag, 1))
        return 0;
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
    if (pQuest->bNotIntro && !pState->b00)
        return 0;
    if (pState->b48 && !pState->b00)
        return 0;
    tGuard.Dismiss();
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pObjectParam->hObject), 0);
        EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        return 1;
    }
    sub_0000000140EA3DD0(pObjectParam);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pObjectParam->hObject), 1);
    return 1;
}
