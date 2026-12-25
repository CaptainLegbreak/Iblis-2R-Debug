// What Akara and Cain say about the scroll, the stones and the way to Tristram.
struct UNIT;
// iblis: std:c++17
struct D2GameStrc;
enum class D2Difficulty : unsigned char
{
    Normal,
    Nightmare,
    Hell
};
extern const char g_0000000145BDCC78[];   // 0x0000000145BDCC78
struct D2QuestRewardStrc
{
    void* ap00[0x18 / 8];

    D2QuestRewardStrc(int nPlayerGUID, D2GameStrc* ptGame, int& nItemLevel, int& nQuality);   // 0x0000000140F232B0
};
struct D2QuestRewardCallStrc
{
    void* pCall;                            // 0x00

    D2QuestRewardCallStrc(const D2QuestRewardCallStrc& tOther);
};
struct D2EventTimeStrc
{
    const void* pTime;                      // 0x00

    D2EventTimeStrc(const D2EventTimeStrc& tOther);
};
D2QuestRewardCallStrc EVENTS_MakeCall(D2QuestRewardStrc&& tCall);   // 0x0000000140F231D0
D2EventTimeStrc EVENTS_MakeTime(const long long& nTime);   // 0x0000000140CFDD50
// iblis: differs the records it takes are written out in this unit
struct D2EventQueueStrc
{
    char n00;                               // 0x00

    void Post(const char* szName, const D2EventTimeStrc& tTime, const D2QuestRewardCallStrc& tCall);   // 0x0000000140F230D0
};
struct D2EventClockStrc
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual long long GetTime();
};
struct D2GameStrc
{
    char _unk0x000[0x104];
    D2Difficulty nDifficulty;               // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x56A4];
    D2EventQueueStrc tEvents;               // 0x5818
    char _unk0x5819[0x15297];
    char tClock[1];                         // 0x1AAB0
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
    char _unk0x000[0x38];
    int nScrollGUID;                        // 0x038
    char _unk0x03C[0xF];
    unsigned char b4B;                      // 0x04B
    char _unk0x04C[0x2];
    unsigned char b4E;                      // 0x04E
    char _unk0x04F[0x4];
    unsigned char b53;                      // 0x053
    char _unk0x054[0x10];
    unsigned char b64;                      // 0x064
    unsigned char b65;                      // 0x065
    char _unk0x066[0x1E];
    int nScrolls;                           // 0x084
    char _unk0x088[0x38];
    char tAkaraGUIDs[1];                    // 0x0C0
    char _unk0x0C1[0x83];
    char tCainGUIDs[1];                     // 0x144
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
    char _unk0x021[0x1C7];
    char tPlayerGUIDs[1];                   // 0x1E8
    char _unk0x1E9[0x11F];
    void (*pfnStatus)(D2QuestDataStrc*);    // 0x308
};
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
extern const D2NoValueStrc g_0000000145D7AF63;   // 0x0000000145D7AF63
// iblis: differs the records it takes are written out in this unit
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};
int ACT1Q4_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F18310
// iblis: differs the records it takes are written out in this unit

void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the records it takes are written out in this unit
void QUESTS_NPCActivateSpeeches(void*, void*, void*);   // 0x0000000140DA11D0
UNIT* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the records it takes are written out in this unit
void sub_0000000140D9FA30(void*, void*, int, D2ItemMatchStrc);   // 0x0000000140D9FA30
// iblis: differs the last argument is a value of a type written out in this unit
UNIT* QUESTS_CreateItem(void*, void*, int, int, int, int);   // 0x0000000140D9FF00
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void QUESTS_AddPlayerGUID(void*, int);   // 0x0000000140DA07C0
// iblis: differs the records it takes are written out in this unit
void QUESTS_UpdatePlayerFlags(void*, void*);   // 0x0000000140DA0FE0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140D9F2B0(UNIT*, int);   // 0x0000000140D9F2B0
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
D2EventClockStrc* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B99950(void*);   // 0x0000000140B99950
// iblis: differs the records it takes are written out in this unit
int sub_0000000140DA0860(void*, int);   // 0x0000000140DA0860
// iblis: differs the records it takes are written out in this unit

// 0x0000000140F18AA0
void ACT1Q4_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
    short nNpcId = pArgs->nNpcId;
    unsigned short nMessage = pArgs->nMessage;
    void* hQuestRecord = sub_0000000140BC9360(pArgs->ptGame, pArgs->hPlayer);
    if (nNpcId == 148)
    {
        if (nMessage == 97)
        {
            pState->b53 = 1;
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
            QUESTS_StateDebug(pQuest, 2, __FILE__, __LINE__);
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
        }
        else if (nMessage == 112)
        {
            UNIT* hScroll = sub_0000000140C08760(pArgs->ptGame, pArgs->hPlayer, ' skb');
            if (!hScroll)
                return;
            sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' skb', g_0000000145D7AF63);
            hScroll = QUESTS_CreateItem(pArgs->ptGame, pArgs->hPlayer, ' dkb', 0, 2, 1);
            if (hScroll)
            {
                pState->b65 = 1;
                pState->b4B = 1;
                pState->b4E = 1;
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
                pState->nScrollGUID = UnitGetIdEx(hScroll, __FILE__, __LINE__);
                QUESTS_DebugOutput(pQuest->pGame, (void*)"deciphered scroll", __FILE__, __LINE__);
                QUESTS_StateDebug(pQuest, 5, __FILE__, __LINE__);
                pQuest->nStatusFlags = 0;
                QUESTS_UnitIterate(pQuest, 3, pArgs->hPlayer, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_StatusCyclerEx, false);
            }
            else
            {
                --pState->nScrolls;
            }
        }
        else if (nMessage == 118)
        {
            if (sub_00000001409A5180(hQuestRecord, 4, 1))
            {
                sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' skb', g_0000000145D7AF63);
                sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' dkb', g_0000000145D7AF63);
                sub_00000001409A5220(hQuestRecord, 4, 0);
                sub_00000001409A52B0(hQuestRecord, 4, 1);
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    QUESTS_AddPlayerGUID(&pQuest->tPlayerGUIDs, UnitGetIdEx(pArgs->hPlayer, __FILE__, __LINE__));
                QUESTS_UpdatePlayerFlags(pQuest->pGame, pArgs->hPlayer);
                int nItemLevel = 7;
                int nQuality = 4;
                switch (pArgs->ptGame->nDifficulty)
                {
                case D2Difficulty::Nightmare:
                    nQuality = 6;
                    nItemLevel = 30;
                    break;
                case D2Difficulty::Hell:
                    nQuality = 6;
                    nItemLevel = 60;
                    break;
                }
                sub_0000000140D9F2B0(pArgs->hPlayer, 4);
                QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
                if (sub_00000001409A5180(hQuestRecord, 4, 13))
                {
                    if (pQuest->n13 != 13)
                        pQuest->n13 = 13;
                    if (pQuest->fState != 6)
                    {
#line 291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
                        QUESTS_StateDebug(pQuest, 6, __FILE__, __LINE__);
                    }
                    if (!sub_0000000140D9DFB0(pArgs->ptGame, 4, 13))
                    {
                        sub_0000000140DA0740(pQuest->pGame, 4, 13);
                        pQuest->pfnStatus(pQuest);
                    }
                }
                if (pState->b64 == 1)
                    sub_0000000140DA0740(pQuest->pGame, 4, 13);
                D2EventClockStrc* pClock = sub_0000000140BA3EF0(&pArgs->ptGame->tClock);
                long long nTime = pClock->GetTime();
                sub_0000000140B99950(pArgs->ptGame);
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    pArgs->ptGame->tEvents.Post(g_0000000145BDCC78, EVENTS_MakeTime(nTime), EVENTS_MakeCall(D2QuestRewardStrc{ UnitGetIdEx(pArgs->hPlayer, __FILE__, __LINE__), pArgs->ptGame, nItemLevel, nQuality }));
            }
        }
        return;
    }
    if (nNpcId == 265)
    {
        if (nMessage == 125)
        {
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    QUESTS_AddPlayerGUID(&pQuest->tPlayerGUIDs, UnitGetIdEx(pArgs->hPlayer, __FILE__, __LINE__));
            sub_0000000140DA0860(&pState->tAkaraGUIDs, UnitGetIdEx(pArgs->hPlayer, __FILE__, __LINE__));
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
            return;
        }
        if (nMessage == 126 || nMessage == 123)
        {
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    QUESTS_AddPlayerGUID(&pState->tCainGUIDs, UnitGetIdEx(pArgs->hPlayer, __FILE__, __LINE__));
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
        }
    }
}
