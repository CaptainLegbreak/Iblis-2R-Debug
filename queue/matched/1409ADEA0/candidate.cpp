// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409ADEA0;
struct Object_1409ADEA0
{
    char _unk0x00[0x28];
    short an28[1];                          // 0x28
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_00000001409ADBD0(unsigned char, void*, int);   // 0x00000001409ADBD0
void sub_00000001409ADD00(unsigned char, void*, unsigned char);   // 0x00000001409ADD00

// 0x00000001409ADEA0
void sub_00000001409ADEA0(unsigned char nArg1, Object_1409ADEA0* pArg2, unsigned char nArg3)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    sub_00000001409ADD00(nArg1, pArg2, (unsigned char)(nArg3 + 1));
    sub_00000001409ADBD0(nArg1, pArg2, nArg3);
    ++pArg2->an28[(unsigned long long)(unsigned int)nArg3];
}
