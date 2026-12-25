// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B39D90;
struct Object_140B39D90_1;
struct Object_140B39D90_2;
struct Object_140B39D90_3;
struct Object_140B39D90_3
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_140B39D90_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    Object_140B39D90_2* p30;                // 0x30
};
struct Object_140B39D90_1
{
    char _unk0x00[0x8];
    Object_140B39D90_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140B39D90_2* p18;                // 0x18
    Object_140B39D90_3* p20;                // 0x20
    Object_140B39D90_2* p28;                // 0x28
};
struct Object_140B39D90
{
    char _unk0x00[0x80];
    Object_140B39D90_1* p80;                // 0x80
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B39D90
void sub_0000000140B39D90(Object_140B39D90* pArg1, int nArg2)
{
    Object_140B39D90* pLocal1 = pArg1;
    Object_140B39D90_1* pLocal2 = pLocal1->p80;
    Object_140B39D90_2* pLocal3 = nullptr;
    while (pLocal2 && pLocal2->p20->n2C != nArg2)
    {
        pLocal2 = pLocal2->p08;
    }
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_ASSERT_FAIL("ptWarp");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pLocal2 && pLocal2->p18)
    {
        pLocal3 = pLocal2->p18;
        while (pLocal3)
        {
            pLocal3->n18 &= -9;
            pLocal3 = pLocal3->p30;
        }
        pLocal3 = pLocal2->p28;
        while (pLocal3)
        {
            pLocal3->n18 |= 8;
            pLocal3 = pLocal3->p30;
        }
    }
}
