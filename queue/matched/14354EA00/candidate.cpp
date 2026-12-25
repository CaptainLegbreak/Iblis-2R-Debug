// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14354EA00;
struct Object_14354EA00
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
int sub_000000014354EE10(void*, void*);   // 0x000000014354EE10
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x000000014354EA00
void sub_000000014354EA00(Object_14354EA00* pArg1)
{
    sub_000000014354EE10(pArg1, pArg1->p08);
    sub_000000014378F680(&pArg1->n18);
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\scratch_buffer.cpp"
    D2_ASSERT_TEXT(!sub_0000000142B359B0(&pArg1->n10, 5), "bcAtomicLoad(m_pageCount) == 0");
}
