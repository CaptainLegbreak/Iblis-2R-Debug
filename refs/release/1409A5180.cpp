// Starting point from Iblis-Resurrected, ReleaseAssert 0x140325C50 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409A5180  D2Common\src\QuestRecord\QuestRecord.cpp
// From Iblis-Codex's QUESTRECORD_GetQuestState (1.14d 0x0065C310), adapted for x64; name from D2MOO (MIT).
#include "D2Assert.h"

struct D2BitBufferStrc
{
    unsigned char* pBuffer;                     // +0x00
};

int sub_0000000140A1BA50_GetBit(unsigned char* pBuffer, int nBit);

// 0x00000001409A5180
int QUESTRECORD_GetQuestState(D2BitBufferStrc* hQuestRecord, int nQuest, int nState)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT(hQuestRecord != nullptr);

    return sub_0000000140A1BA50_GetBit(hQuestRecord->pBuffer, nState + 16 * nQuest) != 0;
}
