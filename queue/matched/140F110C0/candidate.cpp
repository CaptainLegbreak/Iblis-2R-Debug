// Reads the forgotten tower's stone to a player and starts the quest.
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
    char _unk0x000[0x11B];
    unsigned char bRead;                    // 0x11B
};
struct D2QuestDataStrc
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char n13;                   // 0x013
    unsigned char fState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0x3];
    char tState[1];                         // 0x020
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void QUESTS_SendScrollMessage(void*, void*, void*, unsigned short);   // 0x0000000140DA10B0
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140F110C0
int ACT1Q5_ObjectOperate_Moldy(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) > 2)
        return 0;
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 5);
    if (!pQuest || !pQuest->bNotIntro)
        return 0;
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
        EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    }
    QUESTS_SendScrollMessage(pObjectParam->ptGame, pObjectParam->hPlayer, pObjectParam->hObject, 127);
    if (pQuest->fState <= 1)
    {
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp"
        QUESTS_StateDebug(pQuest, 2, __FILE__, __LINE__);
        if (pQuest->n13 < 1)
        {
            D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
            pState->bRead = 1;
        }
    }
    return 1;
}
