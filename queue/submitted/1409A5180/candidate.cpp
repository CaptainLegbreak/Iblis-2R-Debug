// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

int sub_00000001409A5630(int, int);   // 0x00000001409A5630
int sub_00000001419F3510(unsigned char*, int);   // 0x00000001419F3510

// 0x00000001409A5180
int sub_00000001409A5180(void** hQuestRecord, int nArg2, int nArg3)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT(hQuestRecord != nullptr);
    void** pLocal1 = hQuestRecord;
    int nLocal2 = sub_00000001409A5630(nArg2, nArg3);
    void* pLocal3 = *pLocal1;
    return sub_00000001419F3510((unsigned char*)pLocal3, nLocal2) ? 1 : 0;
}
