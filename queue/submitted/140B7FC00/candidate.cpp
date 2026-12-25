// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B7FC00;
struct Owner;
struct Object_140B7FC00
{
    char _unk0x00[0x48];
    Owner* p48;                             // 0x48
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B7FE90(Owner*);   // 0x0000000140B7FE90

// 0x0000000140B7FC00
void sub_0000000140B7FC00(Object_140B7FC00* pArg1)
{
    Owner* pLocal1 = pArg1->p48;
    if (!pLocal1)
        return;
    Owner* pLocal2 = pLocal1;
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
        D2_ASSERT_FAIL("ptPreTile");
        sub_00000001409AC000();
        exit(-1);
    }
    sub_0000000140B7FE90(pLocal2);
}
