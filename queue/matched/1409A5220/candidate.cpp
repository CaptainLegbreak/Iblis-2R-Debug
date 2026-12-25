// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

int sub_00000001409A5630(int, int);   // 0x00000001409A5630
void sub_00000001419F34C0(void*, int);   // 0x00000001419F34C0

// 0x00000001409A5220
void sub_00000001409A5220(void** hQuestRecord, int nArg2, int nArg3)
{
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT(hQuestRecord != nullptr);
    void** pLocal1 = hQuestRecord;
    int nLocal2 = sub_00000001409A5630(nArg2, nArg3);
    void* pLocal3 = *pLocal1;
    sub_00000001419F34C0(pLocal3, nLocal2);
}
