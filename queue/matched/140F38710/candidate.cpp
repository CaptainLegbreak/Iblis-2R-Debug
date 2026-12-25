// What the people of Kurast say about the Gidbinn, and what comes of it.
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

    D2QuestRewardStrc(int nPlayerGUID, D2GameStrc* ptGame, int& nReward);   // 0x0000000140F433B0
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
D2QuestRewardCallStrc EVENTS_MakeCall(D2QuestRewardStrc&& tCall);   // 0x0000000140F432E0
D2EventTimeStrc EVENTS_MakeTime(const long long& nTime);   // 0x0000000140CFDD50
// iblis: differs the records it takes are written out in this unit
struct D2EventQueueStrc
{
    char n00;                               // 0x00

    void Post(const char* szName, const D2EventTimeStrc& tTime, const D2QuestRewardCallStrc& tCall);   // 0x0000000140F431E0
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
struct D2QuestDataStrc
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char nState;                   // 0x013
    unsigned char fState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0x4];
    unsigned char b01;                      // 0x021
    char _unk0x022[0x5];
    unsigned char bReturned;                // 0x027
    char _unk0x028[0x14];
    int nGidbinns;                          // 0x03C
    char _unk0x040[0x1A8];
    char tPlayerGUIDs[1];                   // 0x1E8
    char _unk0x1E9[0x11F];
    void (*pfnStatus)(D2QuestDataStrc*);    // 0x308
};
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
extern const D2NoValueStrc g_0000000145D80283;   // 0x0000000145D80283
// iblis: differs the records it takes are written out in this unit
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};
int ACT3Q3_UnitIterate_SetGidbinnBroughtBackQuestState(void*, void*, void*);   // 0x0000000140F385F0
// iblis: differs the records it takes are written out in this unit
int ACT3Q3_UnitIterate_SetCompletionFlag(void*, void*, void*);   // 0x0000000140F38520
int ACT3Q3_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F37BD0
// iblis: differs the records it takes are written out in this unit

void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the records it takes are written out in this unit
void sub_0000000140D9FA30(void*, void*, int, D2ItemMatchStrc);   // 0x0000000140D9FA30
// iblis: differs the last argument is a value of a type written out in this unit
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the records it takes are written out in this unit
void QUESTS_AddPlayerGUID(void*, int);   // 0x0000000140DA07C0
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
D2EventClockStrc* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B99950(void*);   // 0x0000000140B99950
// iblis: differs the records it takes are written out in this unit
void D2GAME_NPC_AssignMercenary(void*, void*, unsigned short);   // 0x0000000140DF7E30

// 0x0000000140F38710
void ACT3Q3_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
    short nNpcId = pArgs->nNpcId;
    unsigned short nMessage = pArgs->nMessage;
    void* hQuestRecord = sub_0000000140BC9360(pArgs->ptGame, pArgs->hPlayer);
    if (sub_00000001409A5180(hQuestRecord, 19, 0) == 1)
        return;
    if (nNpcId == 255)
    {
        if (nMessage == 587)
        {
            void* hGidbinn = sub_0000000140C08760(pArgs->ptGame, pArgs->hPlayer, ' 33g');
            if (hGidbinn && sub_00000001409A5180(hQuestRecord, 19, 5) && !sub_00000001409A5180(hQuestRecord, 19, 8))
            {
                pQuest->bReturned = 1;
                sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' 33g', g_0000000145D80283);
                --pQuest->nGidbinns;
                sub_00000001409A5220(hQuestRecord, 19, 6);
                unsigned short nPartyId = sub_0000000140C9E490(pArgs->hPlayer);
                if (nPartyId != 0xFFFF)
                    PARTY_IteratePartyMembers(pQuest->pGame, nPartyId, (void*)ACT3Q3_UnitIterate_SetGidbinnBroughtBackQuestState, nullptr);
                SUNIT_IterateUnitsOfType(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q3_UnitIterate_SetCompletionFlag);
            }
            if (pQuest->bNotIntro)
                sub_0000000140DA0740(pArgs->ptGame, 19, 13);
            pQuest->nStatusFlags = 0;
            QUESTS_UnitIterate(pQuest, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q3_UnitIterate_StatusCyclerEx, false);
            if (pQuest->bNotIntro && pQuest->fState != 5)
            {
#line 569 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
                QUESTS_StateDebug(pQuest, 5, __FILE__, __LINE__);
                pQuest->pfnStatus(pQuest);
            }
        }
        else if (nMessage == 593)
        {
            if (sub_00000001409A5180(hQuestRecord, 19, 6) && !sub_00000001409A5180(hQuestRecord, 19, 8))
            {
                sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' 33g', g_0000000145D80283);
                sub_00000001409A5220(hQuestRecord, 19, 8);
                int nItemLevel = 21;
                switch (pArgs->ptGame->nDifficulty)
                {
                case D2Difficulty::Nightmare:
                    nItemLevel = 35;
                    break;
                case D2Difficulty::Hell:
                    nItemLevel = 75;
                    break;
                }
                if (sub_00000001409A5180(hQuestRecord, 19, 7))
                {
                    sub_00000001409A5220(hQuestRecord, 19, 13);
                    sub_00000001409A5220(hQuestRecord, 19, 0);
#line 596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
    QUESTS_AddPlayerGUID(&pQuest->tPlayerGUIDs, UnitGetIdEx(pArgs->hPlayer, __FILE__, __LINE__));
                }
                D2EventClockStrc* pClock = sub_0000000140BA3EF0(&pArgs->ptGame->tClock);
                long long nTime = pClock->GetTime();
                sub_0000000140B99950(pArgs->ptGame);
#line 604 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
    pArgs->ptGame->tEvents.Post(g_0000000145BDCC78, EVENTS_MakeTime(nTime), EVENTS_MakeCall(D2QuestRewardStrc{ UnitGetIdEx(pArgs->hPlayer, __FILE__, __LINE__), pArgs->ptGame, nItemLevel }));
            }
        }
        return;
    }
    if (nNpcId == 253)
    {
        if (nMessage == 571)
        {
#line 617 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
            QUESTS_StateDebug(pQuest, 2, __FILE__, __LINE__);
            pQuest->b01 = 1;
        }
        return;
    }
    if (nNpcId == 252 && nMessage == 589 && !sub_00000001409A5180(hQuestRecord, 19, 7))
    {
        sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' 33g', g_0000000145D80283);
        sub_00000001409A5220(hQuestRecord, 19, 7);
        D2GAME_NPC_AssignMercenary(pQuest->pGame, pArgs->hPlayer, nNpcId);
        if (sub_00000001409A5180(hQuestRecord, 19, 8))
        {
            sub_00000001409A5220(hQuestRecord, 19, 13);
            sub_00000001409A5220(hQuestRecord, 19, 0);
#line 632 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp"
    QUESTS_AddPlayerGUID(&pQuest->tPlayerGUIDs, UnitGetIdEx(pArgs->hPlayer, __FILE__, __LINE__));
        }
    }
}
