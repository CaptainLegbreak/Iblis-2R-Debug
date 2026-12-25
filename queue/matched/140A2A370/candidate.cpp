// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2A370;
struct Object_140A2A370
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B3E780(void*, void*, void*);   // 0x0000000140B3E780
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A2A370
void sub_0000000140A2A370(Object_140A2A370* pArg1, int* pArg2, int* pArg3)
{
    Object_140A2A370* pLocal1 = pArg1;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 816 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pLocal1->n7C == 2)
    {
        sub_0000000140B3E780(pLocal1, pArg2, pArg3);
        return;
    }
    *pArg2 = 0;
    *pArg3 = 0;
}
