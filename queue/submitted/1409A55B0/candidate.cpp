// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// 0x00000001409A55B0
void* sub_00000001409A55B0(void** pArg1, void* pArg2, unsigned short nArg3, int nArg4)
{
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)nArg3 == 96, "wBufSize == NUM_QUEST_WORDS * sizeof(WORD)");
    void** pLocal1 = pArg1;
    return memcpy(pArg2, *pLocal1, 96);
}
