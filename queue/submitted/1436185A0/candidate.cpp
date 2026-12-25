// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436185A0;
struct Object_1436185A0
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

int sub_00000001436191B0(void*, void*);   // 0x00000001436191B0
void sub_0000000143645B60(void*);   // 0x0000000143645B60

// 0x00000001436185A0
int sub_00000001436185A0(Object_1436185A0* pArg1)
{
#line 1723 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->p68, "m_shmemCtrl.freeSpaceTable");
    void* pLocal1 = pArg1->p68;
    sub_0000000143645B60(pLocal1);
    return sub_00000001436191B0(pArg1, nullptr);
}
