// Starting point from Iblis-Resurrected, ReleaseAssert 0x140325990 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409A52B0  D2Common\src\QuestRecord\QuestRecord.cpp
// From Iblis-Codex's QUESTRECORD_ClearQuestState (1.14d 0x0065C3A0), adapted for x64; name from D2MOO (MIT).
#include "D2Assert.h"

struct D2BitBufferStrc
{
    unsigned char* pBuffer;                     // +0x00
};

void sub_0000000140A1B810_ClearBit(unsigned char* pBuffer, int nBit);

// 0x00000001409A52B0
void QUESTRECORD_ClearQuestState(D2BitBufferStrc* hQuestRecord, int nQuest, int nState)
{
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT(hQuestRecord != nullptr);

    sub_0000000140A1B810_ClearBit(hQuestRecord->pBuffer, nState + 16 * nQuest);
}
