// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};

// 0x0000000141998A30
void sub_0000000141998A30(void* pArg1, void* pArg2)
{
#line 718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\UbiConnect.cpp"
    D2_ASSERT_TEXT(!"RunInMainThreadInternal called from the non-Ubi build", "!\"RunInMainThreadInternal called from the non-Ubi build\"");
    ((sub_0000000140064930_Slot*)pArg2)->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
