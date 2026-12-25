// Opens the gate the Gidbinn quest kept shut, when its time has come.
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2QuestStateStrc
{
    char _unk0x000[0x6];
    unsigned char bTimer;                   // 0x006
    char _unk0x007[0x21];
    int nObjectGUID;                        // 0x028
    int nObjectMode;                        // 0x02C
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
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140F301E0
void ACT3Q3_Timer_OpenObject(D2GameStrc* ptGame)
{
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(ptGame, 17);
    if (pQuest)
    {
        D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
        pState->bTimer = 0;
        UNIT* hObject = SUNIT_GetServerUnit(ptGame, 2, pState->nObjectGUID);
        if (hObject)
        {
            UNITS_ChangeAnimMode(hObject, 1);
#line 1130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hObject, __FILE__, __LINE__));
            EVENT_SetEvent(ptGame, hObject, 1, 1 + ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
            pState->nObjectMode = 2;
        }
    }
}
