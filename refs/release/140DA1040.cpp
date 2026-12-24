// Starting point from Iblis-Resurrected, ReleaseAssert 0x140518270 (another build of the same source): right about what the function does, not about Debug's exact form.
// Quests.cpp: the address of the block at +0x24 of the game's quest control (+0x21D8), asserting it exists.
// Written from the disassembly.
#include "D2Assert.h"

struct D2QuestControlStrc
{
    char _unk0x00[0x24];
    unsigned char aBlock24[0x4];                     // +0x24
};

struct D2GameStrc
{
    char _unk0x0000[0x21D8];
    D2QuestControlStrc* pQuestControl;               // +0x21D8
};

// 0x0000000140DA1040
void* sub_0000000140DA1040(D2GameStrc* pGame)
{
    D2QuestControlStrc* pQuestControl = pGame->pQuestControl;
    if (pQuestControl)
        return pQuestControl->aBlock24;
#line 520 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuestHead != nullptr);
    return nullptr;
}
