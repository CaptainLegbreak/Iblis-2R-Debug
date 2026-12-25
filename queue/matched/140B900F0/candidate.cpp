// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B900F0;
struct Object_140B900F0_1;
struct Object_140B900F0_1
{
    char _unk0x00[0x38];
};
struct Object_140B900F0
{
    char _unk0x00[0x8];
    Object_140B900F0_1 at08[1];             // 0x08
    char _unk0x40[0xC4A8];
    int nC4E8;                              // 0xC4E8
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B900F0
void* sub_0000000140B900F0(Object_140B900F0* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
        D2_ASSERT_FAIL("ptHeader");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pArg1->nC4E8 == 900)
        return nullptr;
    else
    {
        Object_140B900F0_1* pLocal1 = &pArg1->at08[pArg1->nC4E8];
        ++pArg1->nC4E8;
        memset(pLocal1, 0, 56);
        return pLocal1;
    }
}
