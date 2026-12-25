// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436235E0;
struct Object_1436235E0
{
    char _unk0x00[0xE4];
    bool bE4;                               // 0xE4
};

bool sub_00000001435FCE60(void*);   // 0x00000001435FCE60
void sub_0000000143624EC0(void*);   // 0x0000000143624EC0

// 0x00000001436235E0
bool sub_00000001436235E0(void* pArg1, void* pArg2)
{
#line 76 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    D2_ASSERT_TEXT(sub_00000001435FCE60(pArg2), "guard.OwnsLock()");
    if (0)
        sub_0000000143624EC0(pArg2);
    return ((Object_1436235E0*)pArg1)->bE4;
}
