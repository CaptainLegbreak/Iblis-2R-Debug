// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0

// 0x00000001409A54C0
void sub_00000001409A54C0(void** pArg1, void* pArg2, short nArg3, int nArg4)
{
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)(unsigned short)nArg3 == 96, "wBufSize == NUM_QUEST_WORDS * sizeof(WORD)");
    void** pLocal1 = pArg1;
    memcpy(*pLocal1, pArg2, 96);
    if (nArg4 != 0)
    {
        for (int nLocal2 = 0; nLocal2 < 42; ++nLocal2)
        {
            sub_00000001409A52B0(pArg1, nLocal2, 13);
            sub_00000001409A52B0(pArg1, nLocal2, 14);
            if (sub_00000001409A5180(pArg1, nLocal2, 1))
                sub_00000001409A5220(pArg1, nLocal2, 15);
        }
    }
}
