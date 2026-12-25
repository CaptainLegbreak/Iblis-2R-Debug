// Remembers the object that opens the way, and opens it.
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
    unsigned char bCreated;                 // 0x000
    char _unk0x001[0x3];
    int nObjectGUID;                        // 0x004
    int nMode;                              // 0x008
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

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140F33810
void ACT3Q2_OpenObject(D2QuestDataStrc* pQuest, void* pArgs)
{
    UNIT* hObject = nullptr;
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
    if (pState->bCreated == 1)
    {
        hObject = SUNIT_GetServerUnit(pQuest->pGame, 2, pState->nObjectGUID);
        if (!hObject)
        {
            pState->nMode = 2;
            return;
        }
        UNITS_ChangeAnimMode(hObject, pState->nMode);
        if (pState->nMode != 2)
        {
            pState->nMode = 2;
#line 981 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"
            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pQuest->pGame->gameVersion, UnitGetClassEx(hObject, __FILE__, __LINE__));
            EVENT_SetEvent(pQuest->pGame, hObject, 1, pQuest->pGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        }
    }
}
