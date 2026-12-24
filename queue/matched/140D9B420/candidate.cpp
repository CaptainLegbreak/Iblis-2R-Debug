#include "D2Assert.h"
struct QuestData { int eQuest; char _unk0x04[0x0D]; unsigned char bActive; char _unk0x12[0x310 - 0x12]; QuestData* ptNext; };
struct QuestHead { QuestData* ptFirst; char _unk0x08[4]; int bPickedSet; };
struct Game { char _unk0x00[0x21E0]; QuestHead* ptQuestHead; };
typedef Game* GameHandle;
// 0x0000000140D9B420
int QuestIsActive(GameHandle hGame, int eQuest)
{
    Game* ptGame = hGame;
#line 2124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(ptGame != nullptr);
    QuestHead* pQuestHead = ptGame->ptQuestHead;
#line 2126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuestHead->bPickedSet);
    QuestData* ptQuest = pQuestHead->ptFirst;
    while (ptQuest)
    {
        if (ptQuest->eQuest == eQuest)
        {
            if (ptQuest->bActive == 1)
                return 1;
            return 0;
        }
        ptQuest = ptQuest->ptNext;
    }
    return 1;
}
