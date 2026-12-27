// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A68D0;
struct Object_1409A68D0_1;
struct Object_1409A68D0_1
{
    char _unk0x00[0x1B8];
    Object_1409A68D0_1* p1B8;               // 0x1B8
    char _unk0x1C0[0x38];
    int n1F8;                               // 0x1F8
};
struct Object_1409A68D0
{
    char _unk0x00[0x888];
    Object_1409A68D0_1* p888;               // 0x888
};

void* sub_00000001409A66D0(unsigned char, void*, int);   // 0x00000001409A66D0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x00000001409A68D0
void* sub_00000001409A68D0(unsigned char nArg1, Object_1409A68D0* pArg2, int nArg3)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("ptDrlg");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg3 != 0 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("eLevelId != LEVEL_ID_NONE");
        sub_00000001409AC000();
        exit(-1);
    }
    for (Object_1409A68D0_1* pLocal1 = pArg2->p888; pLocal1; pLocal1 = pLocal1->p1B8)
    {
        if (pLocal1->n1F8 == nArg3)
            return pLocal1;
    }
    return sub_00000001409A66D0(nArg1, pArg2, nArg3);
}
