// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409AE190;
struct Object_1409AE190
{
    char _unk0x00[0x28];
    unsigned short an28[1];                 // 0x28
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_00000001409AE020(unsigned char, void*, unsigned char);   // 0x00000001409AE020
void sub_00000001409AE0B0(unsigned char, void*, unsigned char);   // 0x00000001409AE0B0

// 0x00000001409AE190
void sub_00000001409AE190(unsigned char nArg1, Object_1409AE190* pArg2, unsigned char nArg3)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg2->an28[(unsigned long long)(unsigned int)nArg3])
        return;
    --pArg2->an28[(unsigned long long)(unsigned int)nArg3];
    sub_00000001409AE020(nArg1, pArg2, nArg3);
    sub_00000001409AE0B0(nArg1, pArg2, (unsigned char)(nArg3 + 1));
}
