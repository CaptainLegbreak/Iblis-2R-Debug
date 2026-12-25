// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409AD910;
struct Object_1409AD910_1;
struct Object_1409AD910_2;
struct Object_1409AD910_2
{
    char _unk0x00[0x1B8];
    Object_1409AD910_1* p1B8;               // 0x1B8
};
struct Object_1409AD910_1
{
    char _unk0x00[0x40];
    Object_1409AD910_2* p40;                // 0x40
};
struct Object_1409AD910
{
    char _unk0x00[0x40];
    Object_1409AD910_2* p40;                // 0x40
    char _unk0x48[0x170];
    Object_1409AD910_1* p1B8;               // 0x1B8
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x00000001409AD910
void sub_00000001409AD910(Object_1409AD910* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pArg1->p1B8 && pArg1->p40)
    {
        pArg1->p1B8->p40 = pArg1->p40;
        pArg1->p40->p1B8 = pArg1->p1B8;
        pArg1->p1B8 = nullptr;
        pArg1->p40 = nullptr;
    }
}
