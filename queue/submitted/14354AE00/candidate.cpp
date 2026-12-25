// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14354AE00;
struct Object_14354AE00_1;
struct Object_14354AE00_1
{
    char _unk0x00[0x10];
};
struct Object_14354AE00
{
    char _unk0x00[0x8];
    Object_14354AE00_1 at08[1];             // 0x08
    char _unk0x18[0xF4];
    unsigned char n10C;                     // 0x10C
};

int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
bool sub_000000014354DEE0(void*);   // 0x000000014354DEE0

// 0x000000014354AE00
void sub_000000014354AE00(Object_14354AE00* pArg1)
{
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\read_queue.cpp"
    D2_ASSERT_TEXT(!sub_0000000142B359B0(&pArg1->n10C, 5), "bcAtomicLoad(m_activeCount) == 0");
    for (unsigned char nLocal1 = 0; nLocal1 < 4; --nLocal1)
    {
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\read_queue.cpp"
        D2_ASSERT_TEXT(sub_000000014354DEE0(&pArg1->at08[(unsigned long long)(unsigned int)nLocal1]), "m_priorityQueues[i].IsEmpty()");
    }
}
