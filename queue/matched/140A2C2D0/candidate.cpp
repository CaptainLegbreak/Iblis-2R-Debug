// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2C2D0;
struct Object_140A2C2D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014039A110(void*);   // 0x000000014039A110
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140A2C020(void*, void*);   // 0x0000000140A2C020
void* sub_0000000140A2E500(void*);   // 0x0000000140A2E500
void sub_0000000140A2E540(void*, void*);   // 0x0000000140A2E540

// 0x0000000140A2C2D0
void sub_0000000140A2C2D0(Object_140A2C2D0* pArg1, void* pArg2)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoom1");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoom2");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = &pArg1->n10;
    sub_0000000140A2E540(pLocal1, &pArg2);
    void* pLocal2 = sub_000000014039A110(&pArg1->n10);
    void* pLocal3 = sub_0000000140A2E500(&pArg1->n10);
    sub_0000000140A2C020(pLocal3, pLocal2);
}
