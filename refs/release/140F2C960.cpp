// Starting point from Iblis-2R, Release 0x1403EA350 (another build of the same source): right about what the function does, not about Debug's exact form.
// arguments 5 and 6 of sub_00000001402E3B40 (counting this, where there is one): never read, so the link dropped it, and what the original passed isn't known; the 0 stands for it
// Source by chat 2r-l5q3 (claude), released as a near miss; it matches since match.py learned more of what link-time code generation does.
// Quest event: when the quest is past its intro, the target drops a unique item (quality 7) with the 'hfh ' drop
// code, and the quest counts the drop.
#include "D2Assert.h"

struct D2GameStrc;

struct D2UnitStrc
{
    char unk0x00[0x118];
    int dwDropItemCode;                     // 0x118
};

struct D2QuestDataStrc
{
    char unk0x00[0x11];
    bool bNotIntro;                         // 0x11
    char unk0x12[0x30 - 0x12];
    int n30;                                // 0x30
};

struct D2QuestArgStrc
{
    D2GameStrc* pGame;                      // 0x00
    char unk0x08[0x10 - 0x08];
    D2UnitStrc* pTarget;                    // 0x10
};

D2UnitStrc* sub_00000001402E3B40(D2GameStrc* pGame, D2UnitStrc* pUnit, int nQuality, int* pItemLevel, void* pItemDrop, int nUnused, int nFlags);

// 0x0000000140F2C960
void sub_0000000140F2C960(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg)
{
    if (!pQuestData->bNotIntro)
        return;

    D2_ASSERT(pQuestArg->pTarget);
    pQuestArg->pTarget->dwDropItemCode = ' hfh';

    int nItemLevel;
    if (sub_00000001402E3B40(pQuestArg->pGame, pQuestArg->pTarget, 7, &nItemLevel, nullptr, 0, 0))
        ++pQuestData->n30;
}
