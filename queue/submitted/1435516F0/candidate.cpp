// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143532FA0;
struct Object_143532FA0
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};

bool sub_0000000143532FA0(Object_143532FA0*);   // 0x0000000143532FA0
bool sub_000000014354A570(void*);   // 0x000000014354A570

// 0x00000001435516F0
int sub_00000001435516F0(Object_143532FA0* pArg1)
{
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_0000000143532FA0(pArg1), "IsResolved()");
    bool bLocal1 = sub_000000014354A570(pArg1);
    if (Byte(bLocal1) == Byte(0) || Byte(bLocal1) == Byte(14))
        return pArg1->nA8;
    return 0;
}
