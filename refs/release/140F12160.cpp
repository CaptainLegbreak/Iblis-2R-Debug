// Starting point from Iblis-2R, Release 0x1403D2030 (another build of the same source): right about what the function does, not about Debug's exact form.
// Puts an object into mode 3 while quest 5 is still in its intro; quest 5's record must exist.
#include "D2Assert.h"
struct Unit {
    int type;
    int classId;
    int id;
    int mode;
};
struct D2QuestDataStrc
{
    int id;                                 // 0x00
    char unk0x04[0x11 - 0x04];
    unsigned char bNotIntro;                // 0x11
    char unk0x12[0x310 - 0x12];
    D2QuestDataStrc* next;                  // 0x310
};
struct D2QuestInfoStrc
{
    D2QuestDataStrc* pLastQuest;            // 0x00
};
struct D2GameStrc
{
    char unk0x00[0x21D8];
    D2QuestInfoStrc* pQuestControl;         // 0x21D8
};
struct Event_1403D2030
{
    D2GameStrc* pGame;                      // 0x00
    Unit* pUnit;                            // 0x08
};
void UNITS_ChangeAnimMode(Unit*, int); // 0x00000001409F82D0

inline D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc* pGame, int nQuest)
{
    if (!pGame->pQuestControl)
        return nullptr;
    for (D2QuestDataStrc* pQuestInfo = pGame->pQuestControl->pLastQuest; pQuestInfo; pQuestInfo = pQuestInfo->next)
    {
        if (pQuestInfo->id == nQuest)
            return pQuestInfo;
    }
    return nullptr;
}

// 0x0000000140F12160
void sub_0000000140F12160(Event_1403D2030* pEvent)
{
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pEvent->pGame, 5);
#line 954 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp"
    D2_ASSERT(pQuestInfo);
    if (!pQuestInfo->bNotIntro)
        UNITS_ChangeAnimMode(pEvent->pUnit, 3);
}
