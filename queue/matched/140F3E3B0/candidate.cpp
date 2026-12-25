// Ends the third act's last quest when Mephisto dies: the reward, the bridge and the soulstone.
struct Quest;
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
struct D2QuestStateStrc
{
    unsigned char bTimer;                   // 0x000
    unsigned char bBridge;                  // 0x001
    char _unk0x002[0x2];
    int nBridgeGUID;                        // 0x004
    char _unk0x008[0x4];
    int nBridgeMode;                        // 0x00C
    char _unk0x010[0x4];
    int nItems;                             // 0x014
    unsigned char bDropped;                 // 0x018
    char _unk0x019[0x3];
    int nPlayers;                           // 0x01C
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
    char _unk0x021[0x1B];
    int nPlayers;                           // 0x03C
    char _unk0x040[0x230];
    void* apfnCallbacks[15];                // 0x270
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};
int sub_0000000140F3E0A0(void*, void*, void*);   // 0x0000000140F3E0A0
// iblis: differs the records it takes are written out in this unit
int ACT3Q6_UnitIterate_UpdateQuestStateAfterMonsterKill(void*, void*, void*);   // 0x0000000140F3D690
int ACT3Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140F3E230
int ACT3Q6_UnitIterate_SetCompletionFlag(void*, void*, void*);   // 0x0000000140F3E2C0
int ACT3Q6_UnitIterate_AttachCompletionSound(void*, void*, void*);   // 0x0000000140F3E350
int ACT3Q6_Timer_StatusCycler(void*, void*, void*);   // 0x0000000140F3E0E0
// iblis: differs the records it takes are written out in this unit

void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DA1400(void*, void*, int);   // 0x0000000140DA1400
void sub_0000000140F3D600(void*, void*, void*);   // 0x0000000140F3D600
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the records it takes are written out in this unit
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
// iblis: differs the records it takes are written out in this unit
void sub_0000000140F27C90(void*, int);   // 0x0000000140F27C90
void* QUESTS_TriggerFX(void*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the records it takes are written out in this unit

// 0x0000000140F3E3B0
void ACT3Q6_Callback08_MonsterKilled(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
#line 563 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp"
    QUESTS_DebugOutput(pQuest->pGame, (void*)"killed boss for quest", __FILE__, __LINE__);
    QUESTS_StateDebug(pQuest, 6, __FILE__, __LINE__);
    pQuest->apfnCallbacks[10] = (void*)sub_0000000140F3E0A0;
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
    if (pQuest->bNotIntro)
    {
        if (pArgs->hPlayer && !sub_00000001409A5180(sub_0000000140BC9360(pQuest->pGame, pArgs->hPlayer), 22, 0))
        {
            sub_0000000140DA1400(pQuest, pArgs, 62);
            if (!sub_00000001409A5180(sub_0000000140BC9360(pQuest->pGame, pArgs->hPlayer), 22, 11))
                ++pQuest->nPlayers;
            sub_0000000140F3D600(pArgs->ptGame, pArgs->hPlayer, sub_0000000140BC9360(pQuest->pGame, pArgs->hPlayer));
        }
        SUNIT_IterateUnitsOfType(pArgs->ptGame, 0, pArgs->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_UpdateQuestStateAfterMonsterKill);
        SUNIT_IterateUnitsOfType(pArgs->ptGame, 0, pArgs->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        SUNIT_IterateUnitsOfType(pArgs->ptGame, 0, pArgs->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_SetCompletionFlag);
        SUNIT_IterateUnitsOfType(pArgs->ptGame, 0, pArgs->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_AttachCompletionSound);
        if (!pState->bTimer)
        {
            QUESTS_CreateTimer((Quest*)pQuest, (void*)ACT3Q6_Timer_StatusCycler, 12);
            pState->bTimer = 1;
        }
    }
    sub_0000000140DA0740(pArgs->ptGame, 22, 13);
    if (pState->bBridge)
    {
        UNIT* hBridge = SUNIT_GetServerUnit(pQuest->pGame, 2, pState->nBridgeGUID);
        if (hBridge)
        {
            UNITS_ChangeAnimMode(hBridge, 1);
#line 602 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp"
            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pQuest->pGame->gameVersion, UnitGetClassEx(hBridge, __FILE__, __LINE__));
            EVENT_SetEvent(pQuest->pGame, hBridge, 1, pQuest->pGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        }
    }
    pState->nBridgeMode = 2;
    UnitSetTickCount(pArgs->hTarget, ' ssm');
    for (int i = 0; i < pState->nPlayers; ++i)
    {
        int nItemLevel;
        void* hItem = sub_0000000140C07240(pArgs->ptGame, pArgs->hTarget, 2, &nItemLevel, nullptr, -1, 0);
        if (hItem)
        {
            pState->bDropped = 1;
            ++pState->nItems;
        }
    }
    sub_0000000140F27C90(pQuest->pGame, pState->nItems);
    QUESTS_TriggerFX(pQuest->pGame, 11);
}
