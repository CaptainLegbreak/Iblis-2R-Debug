// What Cain, Meshif and Alkor say about the jade figurine and the golden bird.
struct UNIT;
// iblis: std:c++17
struct D2GameStrc;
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
    char _unk0x000[0x8];
    unsigned char b08;                      // 0x008
    unsigned char b09;                      // 0x009
    unsigned char b0A;                      // 0x00A
    unsigned char b0B;                      // 0x00B
    char _unk0x00C[0x4];
    int nItems;                             // 0x010
    char _unk0x014[0x4];
    int nTalk;                              // 0x018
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
    char _unk0x01D[0x3];
    char tState[1];                         // 0x020
    char _unk0x021[0x1C7];
    char tPlayerGUIDs[1];                   // 0x1E8
    char _unk0x1E9[0x87];
    void* apfnCallbacks[15];                // 0x270
    char _unk0x2E8[0x8];
    int nQuestFlag;                         // 0x2F0
    char _unk0x2F4[0x14];
    void (*pfnStatus)(D2QuestDataStrc*);    // 0x308
};
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
extern const D2NoValueStrc g_0000000145D80283;   // 0x0000000145D80283
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};
int ACT3Q4_Callback02_NpcDeactivate(void*, void*, void*);   // 0x0000000140F39EF0
// iblis: differs the records it takes are written out in this unit

void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the records it takes are written out in this unit
void QUESTS_NPCActivateSpeeches(void*, void*, void*);   // 0x0000000140DA11D0
void ACT3Q4_UpdatePartyQuestState(void*, void*, void*);   // 0x0000000140F3A2F0
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the records it takes are written out in this unit
void sub_0000000140D9FA30(void*, void*, int, D2ItemMatchStrc);   // 0x0000000140D9FA30
// iblis: differs the last argument is a value of a type written out in this unit
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void sub_00000001409A5340(void*, int);   // 0x00000001409A5340
UNIT* QUESTS_CreateItem(void*, void*, int, int, int, int);   // 0x0000000140D9FF00
// iblis: differs the records it takes are written out in this unit
void QUESTS_UpdatePlayerFlags(void*, void*);   // 0x0000000140DA0FE0
// iblis: differs the records it takes are written out in this unit
void QUESTS_AddPlayerGUID(void*, int);   // 0x0000000140DA07C0
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740

// 0x0000000140F3A350
void ACT3Q4_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
    short nNpcId = pArgs->nNpcId;
    unsigned short nMessage = pArgs->nMessage;
    void* hQuestRecord = sub_0000000140BC9360(pArgs->ptGame, pArgs->hPlayer);
    if (sub_00000001409A5180(hQuestRecord, 20, 0) == 1)
        return;
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
    if (nNpcId == 245)
    {
        if (nMessage == 527)
        {
            sub_00000001409A5220(hQuestRecord, 20, 2);
            if (pQuest->fState == 1)
            {
#line 450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp"
                QUESTS_StateDebug(pQuest, 2, __FILE__, __LINE__);
                pState->b09 = 1;
                pQuest->apfnCallbacks[2] = (void*)ACT3Q4_Callback02_NpcDeactivate;
            }
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
            pState->nTalk = 2;
            ACT3Q4_UpdatePartyQuestState(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
        }
        else if (nMessage == 531)
        {
            sub_00000001409A5220(hQuestRecord, 20, 4);
            pState->b0A = 1;
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
            pState->nTalk = 4;
            ACT3Q4_UpdatePartyQuestState(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
        }
        return;
    }
    if (nNpcId == 254)
    {
        if (nMessage == 534)
        {
            UNIT* hBird = sub_0000000140C08760(pArgs->ptGame, pArgs->hPlayer, ' 43g');
            if (hBird && !sub_00000001409A5180(hQuestRecord, 20, 1) && !sub_00000001409A5180(hQuestRecord, 20, 0))
            {
                sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' 43g', g_0000000145D80283);
                --pState->nItems;
                if (pQuest->bNotIntro)
                {
                    if (pQuest->fState != 4)
                    {
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp"
                        QUESTS_StateDebug(pQuest, 4, __FILE__, __LINE__);
                    }
                }
                sub_00000001409A5220(hQuestRecord, 20, 1);
                pState->b08 = 1;
                pQuest->apfnCallbacks[2] = (void*)ACT3Q4_Callback02_NpcDeactivate;
                pState->nTalk = 1;
                ACT3Q4_UpdatePartyQuestState(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
            }
        }
        else if (nMessage == 538)
        {
            if (sub_00000001409A5180(hQuestRecord, 20, 0))
                return;
            if (sub_00000001409A5180(hQuestRecord, 20, 1))
            {
                sub_00000001409A52B0(hQuestRecord, 20, 1);
                sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' 43g', g_0000000145D80283);
                sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' 43j', g_0000000145D80283);
                sub_00000001409A5220(hQuestRecord, 20, 0);
                sub_00000001409A5220(hQuestRecord, 20, 13);
                sub_00000001409A5340(hQuestRecord, pQuest->nQuestFlag);
                sub_00000001409A5220(hQuestRecord, 20, 5);
                if (pQuest->bNotIntro)
                {
#line 509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp"
                    QUESTS_StateDebug(pQuest, 5, __FILE__, __LINE__);
                }
                QUESTS_CreateItem(pArgs->ptGame, pArgs->hPlayer, ' zyx', 0, 2, 1);
                QUESTS_UpdatePlayerFlags(pArgs->ptGame, pArgs->hPlayer);
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp"
    QUESTS_AddPlayerGUID(&pQuest->tPlayerGUIDs, UnitGetIdEx(pArgs->hPlayer, __FILE__, __LINE__));
            }
            if (sub_00000001409A5180(hQuestRecord, 20, 13))
            {
                sub_0000000140DA0740(pArgs->ptGame, 20, 13);
                pQuest->pfnStatus(pQuest);
            }
        }
        return;
    }
    if (nNpcId == 264 && nMessage == 529)
    {
        UNIT* hFigurine = sub_0000000140C08760(pArgs->ptGame, pArgs->hPlayer, ' 43j');
        if (hFigurine)
        {
            pQuest->apfnCallbacks[2] = (void*)ACT3Q4_Callback02_NpcDeactivate;
            sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' 43j', g_0000000145D80283);
            --pState->nItems;
            UNIT* hBird = QUESTS_CreateItem(pArgs->ptGame, pArgs->hPlayer, ' 43g', 0, 2, 1);
            if (hBird)
            {
                ++pState->nItems;
#line 538 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp"
                QUESTS_StateDebug(pQuest, 3, __FILE__, __LINE__);
                pState->b0B = 1;
                pQuest->apfnCallbacks[2] = (void*)ACT3Q4_Callback02_NpcDeactivate;
            }
        }
    }
}
