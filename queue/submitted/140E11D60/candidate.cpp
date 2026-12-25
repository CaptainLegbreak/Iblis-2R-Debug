// What Malah and Anya say about Anya's prison of ice, and what the player gets for freeing her.
struct D2ClientStrc;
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

    D2QuestRewardStrc(int nPlayerGUID, D2GameStrc* ptGame, int& nItemId);   // 0x0000000140E1D5D0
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
D2QuestRewardCallStrc EVENTS_MakeCall(D2QuestRewardStrc&& tCall);   // 0x0000000140E1D500
D2EventTimeStrc EVENTS_MakeTime(const long long& nTime);   // 0x0000000140CFDD50
// iblis: differs the records it takes are written out in this unit
struct D2EventQueueStrc
{
    char n00;                               // 0x00

    void Post(const char* szName, const D2EventTimeStrc& tTime, const D2QuestRewardCallStrc& tCall);   // 0x0000000140E1D400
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
struct D2QuestStatePacketStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nQuest;                   // 0x01
    unsigned char n13;                   // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
};
struct D2AnyaRewardStrc
{
    const int* pItems;                      // 0x00
    int nItems;                             // 0x08
};
enum class D2GameKind : unsigned char
{
    Ladder = 3
};
extern const D2AnyaRewardStrc g_00000001499DF7D0[];   // 0x00000001499DF7D0
extern const D2AnyaRewardStrc g_00000001499DF870[];   // 0x00000001499DF870
extern const D2AnyaRewardStrc g_00000001499DF910[];   // 0x00000001499DF910
struct D2GameStrc
{
    char _unk0x000[0x101];
    D2GameKind nField101;                       // 0x101
    char _unk0x102[0x2];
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
    char _unk0x000[0x84];
    int nDrehya;                            // 0x084
    char _unk0x088[0x24];
    unsigned char bAC;                      // 0x0AC
    unsigned char bAD;                      // 0x0AD
    char _unk0x0AE[0x2A];
    int nPotions;                           // 0x0D8
    char _unk0x0DC[0x7];
    unsigned char bE3;                      // 0x0E3
    char _unk0x0E4[0x1D];
    unsigned char b101;                     // 0x101
    unsigned char bScrollGiven;             // 0x102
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
    char _unk0x021[0x2CF];
    int nQuestFlag;                         // 0x2F0
};
int ACT5Q3_UnitIterate_UpdateQuestStateFlags(void*, void*, void*);   // 0x0000000140E11340
// iblis: differs the records it takes are written out in this unit
int ACT5Q3_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140E11290
int ACT5Q3_RemoveDrehyaIced(void*, void*, void*);   // 0x0000000140E11600
// iblis: differs the records it takes are written out in this unit

void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the records it takes are written out in this unit
void QUESTS_NPCActivateSpeeches(void*, void*, void*);   // 0x0000000140DA11D0
UNIT* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the records it takes are written out in this unit
UNIT* QUESTS_CreateItem(void*, void*, int, int, int, int);   // 0x0000000140D9FF00
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140C78E20(void*, void*);   // 0x0000000140C78E20
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void sub_0000000140D81190(void*, unsigned short, unsigned short, unsigned char);   // 0x0000000140D81190
// iblis: differs the records it takes are written out in this unit
void ACT5Q3_SpawnDrehyaInTown(void*, void*);   // 0x0000000140E11790
// iblis: differs the records it takes are written out in this unit
void QUESTS_UpdatePlayerFlags(void*, void*);   // 0x0000000140DA0FE0
// iblis: differs the records it takes are written out in this unit
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
unsigned int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
// iblis: differs the records it takes are written out in this unit
void* QUESTS_GetGlobalSeed(void*);   // 0x0000000140DA1040
// iblis: differs the records it takes are written out in this unit
D2EventClockStrc* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B99950(void*);   // 0x0000000140B99950
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140E11B00(void*);   // 0x0000000140E11B00
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E11D60
void ACT5Q3_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
    short nNpcId = pArgs->nNpcId;
    unsigned short nMessage = pArgs->nMessage;
    void* hQuestRecord = sub_0000000140BC9360(pArgs->ptGame, pArgs->hPlayer);
    if (nNpcId == 513)
    {
        if (nMessage == 0x4E94)
        {
            pState->bAC = 1;
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp"
            QUESTS_StateDebug(pQuest, 2, __FILE__, __LINE__);
            SUNIT_IterateUnitsOfType(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_UpdateQuestStateFlags);
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
        }
        else if (nMessage == 0x4E9F)
        {
            if (!sub_0000000140C08760(pArgs->ptGame, pArgs->hPlayer, ' eci') && !pState->nPotions && QUESTS_CreateItem(pArgs->ptGame, pArgs->hPlayer, ' eci', 0, 2, 1))
            {
                ++pState->nPotions;
                D2ClientStrc* hClient = UnitGetClient(pArgs->hPlayer);
                D2QuestStatePacketStrc tPacket = {};
                tPacket.nHeader = 93;
                tPacket.nQuest = 33;
                tPacket.n13 = 1;
                sub_0000000140C78E20(hClient, &tPacket);
                pState->b101 = 1;
            }
        }
        else if (nMessage == 0x4EA4)
        {
            if (sub_00000001409A5180(hQuestRecord, 37, 1) && !sub_00000001409A5180(hQuestRecord, 37, 0))
            {
                bool bGiven = sub_00000001409A5180(hQuestRecord, 37, 8) ? true : false;
                sub_00000001409A5220(hQuestRecord, 37, 8);
                if (!QUESTS_CreateItem(pArgs->ptGame, pArgs->hPlayer, ' 2rt', 0, 2, 0))
                {
                    if (!bGiven)
                        sub_00000001409A52B0(hQuestRecord, 37, 8);
                    return;
                }
                D2ClientStrc* hClient = UnitGetClient(pArgs->hPlayer);
                D2QuestStatePacketStrc tPacket = {};
                tPacket.nHeader = 93;
                tPacket.nQuest = 33;
                tPacket.n13 = 2;
                sub_0000000140C78E20(hClient, &tPacket);
                if (sub_00000001409A5180(hQuestRecord, 37, 9))
                {
                    sub_00000001409A52B0(hQuestRecord, 37, 1);
                    sub_00000001409A5220(hQuestRecord, 37, 0);
                }
                else if (pQuest->bNotIntro && pQuest->n13 < 6)
                {
                    pQuest->nStatusFlags = 0;
                    QUESTS_UnitIterate(pQuest, 6, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_StatusCyclerEx, true);
                }
                if (pState->nDrehya == 1)
                {
                    pState->bE3 = 0;
                    SUNIT_IterateUnitsOfType(pQuest->pGame, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_RemoveDrehyaIced);
                    if (!pState->bE3)
                        sub_0000000140D81190(pQuest->pGame, 1, 527, 4);
                    pState->bAD = 1;
                    pState->nDrehya = 2;
                    ACT5Q3_SpawnDrehyaInTown(pQuest, pState);
                }
                QUESTS_UpdatePlayerFlags(pArgs->ptGame, pArgs->hPlayer);
            }
            else if (sub_00000001409A5180(hQuestRecord, pQuest->nQuestFlag, 0) || sub_00000001409A5180(hQuestRecord, pQuest->nQuestFlag, 15))
            {
                if (!pState->bScrollGiven && sub_00000001409A5180(hQuestRecord, 37, 8) && !sub_00000001409A5180(hQuestRecord, pQuest->nQuestFlag, 7) && !sub_0000000140C08760(pArgs->ptGame, pArgs->hPlayer, ' 2rt'))
                {
                    if (QUESTS_CreateItem(pArgs->ptGame, pArgs->hPlayer, ' 2rt', 0, 2, 0))
                        pState->bScrollGiven = 1;
                }
            }
        }
    }
    else if (nNpcId == 512 && nMessage == 0x4EA8 && sub_00000001409A5180(hQuestRecord, 37, 1) && !sub_00000001409A5180(hQuestRecord, 37, 0))
    {
        const D2AnyaRewardStrc* ptRewards = g_00000001499DF7D0;
        unsigned int nLevel = STATLIST_GetUnitBaseStat(pArgs->hPlayer, 12, 0);
        switch (pArgs->ptGame->nDifficulty)
        {
        case D2Difficulty::Nightmare:
            if (pArgs->ptGame->nField101 == D2GameKind::Ladder || nLevel > 45)
                ptRewards = g_00000001499DF870;
            break;
        case D2Difficulty::Hell:
            if (pArgs->ptGame->nField101 == D2GameKind::Ladder || nLevel > 65)
                ptRewards = g_00000001499DF910;
            break;
        }
        if (sub_00000001409A5180(hQuestRecord, 37, 10))
            return;
        sub_00000001409A5220(hQuestRecord, 37, 9);
        if (sub_00000001409A5180(hQuestRecord, 37, 8))
        {
            sub_00000001409A52B0(hQuestRecord, 37, 1);
            sub_00000001409A5220(hQuestRecord, 37, 0);
        }
        sub_00000001409A5220(hQuestRecord, 37, 10);
#line 776 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp"
        int nClassId = UnitGetClassEx(pArgs->hPlayer, __FILE__, __LINE__);
        int nItemId = ptRewards[nClassId].pItems[sub_0000000140A3ED60(QUESTS_GetGlobalSeed(pArgs->ptGame), ptRewards[nClassId].nItems)];
        D2EventClockStrc* pClock = sub_0000000140BA3EF0(&pArgs->ptGame->tClock);
        long long nTime = pClock->GetTime();
        sub_0000000140B99950(pArgs->ptGame);
#line 785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp"
    pArgs->ptGame->tEvents.Post(g_0000000145BDCC78, EVENTS_MakeTime(nTime), EVENTS_MakeCall(D2QuestRewardStrc{ UnitGetIdEx(pArgs->hPlayer, __FILE__, __LINE__), pArgs->ptGame, nItemId }));
    }
    if (nMessage == 0x4EA3 && pQuest->bNotIntro)
    {
        if (pQuest->fState <= 3)
        {
#line 817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp"
            QUESTS_StateDebug(pQuest, 4, __FILE__, __LINE__);
            sub_0000000140E11B00(pQuest);
        }
        if (pQuest->n13 < 3)
        {
            pQuest->nStatusFlags = 0;
            QUESTS_UnitIterate(pQuest, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_StatusCyclerEx, true);
        }
    }
}
