// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A63B0;
struct D2DrlgLevelStrc;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x50];
    D2DrlgLevelStrc* p50;               // 0x50
    int n58;                                // 0x58
};
struct Object_1409A63B0
{
    char _unk0x00[0x10];
    D2DrlgLevelStrc* p10;               // 0x10
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x00000001409A63B0
int sub_00000001409A63B0(unsigned char nArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg2;
    int nLocal2 = 0;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 787 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("ptDrlg");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_1409A63B0* pLocal3 = (Object_1409A63B0*)sub_00000001409A68D0(nArg1, pLocal1, nArg3);
    D2DrlgLevelStrc* pLocal4 = pLocal3->p10;
    while (pLocal4)
    {
        if (!(pLocal4->n58 & 0x800000))
            ++nLocal2;
        pLocal4 = pLocal4->p50;
    }
    return nLocal2;
}
