// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B6F4B0;
struct Object_140B6F4B0
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B745B0(void*);   // 0x0000000140B745B0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B6F4B0
void sub_0000000140B6F4B0(Object_140B6F4B0* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pArg1->p90)
        return;
    pArg1->p90 = sub_0000000140B745B0(sub_0000000141A00380());
}
