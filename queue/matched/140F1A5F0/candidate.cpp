// Draws the order in which the five stones have to be touched.
#include "D2Assert.h"

struct D2GameStrc;
// iblis: std:c++17
struct D2QuestStateStrc
{
    unsigned short awOrder[5];              // 0x000
    char _unk0x00A[0x2];
    short nStones;                          // 0x00C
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

void* QUESTS_GetGlobalSeed(void*);   // 0x0000000140DA1040
// iblis: differs the records it takes are written out in this unit
int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0

// 0x0000000140F1A5F0
void ACT1Q4_SetMonolithOrder(D2QuestDataStrc* pQuestInfo)
{
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuestInfo->tState;
    int aStones[] = { 17, 18, 19, 20, 21 };
    int nStones = 5;
#line 1149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    D2_ASSERT(pQuestInfo);
    int i;
    for (i = 0; i < nStones; ++i)
        pState->awOrder[i] = 0;
    pState->nStones = 0;
    i = 0;
    void* ptSeed = QUESTS_GetGlobalSeed(pQuestInfo->pGame);
    while (i < nStones)
    {
        int nStone = sub_000000014065B080(ptSeed, 0, nStones);
        if (!pState->awOrder[nStone])
        {
            char szMessage[80];
            sub_0000000140367BA0(szMessage, "stone %d is class %d", nStone, aStones[i]);
#line 1168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
            QUESTS_DebugOutput(pQuestInfo->pGame, szMessage, __FILE__, __LINE__);
            pState->awOrder[nStone] = aStones[i];
            ++i;
        }
    }
}
