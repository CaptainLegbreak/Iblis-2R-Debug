// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A29DF0;
struct Object_140A29DF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014039A110(void*);   // 0x000000014039A110
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140A29DF0
int sub_0000000140A29DF0(Object_140A29DF0* pArg1)
{
    Object_140A29DF0* pLocal1 = pArg1;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    return sub_00000001403D26B0(sub_000000014039A110(&pLocal1->n10));
}
