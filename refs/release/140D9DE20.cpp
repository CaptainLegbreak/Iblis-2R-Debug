// Starting point from Iblis-2R, Release 0x14031E230 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Unit;

struct Entry_14031E230
{
    int nType;                      // 0x000
    unsigned char aUnknown004[0x0D];
    bool bHasValue;                 // 0x011
    unsigned char aUnknown012[0x26];
    int nValue;                     // 0x038
    unsigned char aUnknown03C[0x2D4];
    Entry_14031E230* pNext;         // 0x310
};

struct List_14031E230
{
    Entry_14031E230* pFirst;        // 0x00
};

struct Game_14031E230
{
    unsigned char aUnknown0000[0x21D8];
    List_14031E230* pList;          // 0x21D8
};

struct Context_14031E230
{
    Game_14031E230* pGame;          // 0x00
    Unit* pTarget;                  // 0x08
};

void UNITS_ChangeAnimMode(Unit* pUnit, int nMode);   // 0x00000001409F82D0

// Finds the game's type-15 entry and passes its value (2 when it has none) on to the target.
// 0x0000000140D9DE20
void sub_0000000140D9DE20(Context_14031E230* pContext)
{
    List_14031E230* pList = pContext->pGame->pList;
    Entry_14031E230* pQuestInfo = nullptr;
    if (pList)
    {
        for (pQuestInfo = pList->pFirst; pQuestInfo && pQuestInfo->nType != 15; pQuestInfo = pQuestInfo->pNext)
            ;
    }
#line 2523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuestInfo);
    int nValue = 2;
    if (pQuestInfo->bHasValue)
        nValue = pQuestInfo->nValue;
    UNITS_ChangeAnimMode(pContext->pTarget, nValue);
}
