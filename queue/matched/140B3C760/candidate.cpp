// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3C760;
struct Object_140B3C760_1;
struct Object_140B3C760_1
{
    char _unk0x00[0x1D8];
    void* p1D8;                             // 0x1D8
    int n1E0;                               // 0x1E0
};
struct Object_140B3C760
{
    char _unk0x00[0x48];
    Object_140B3C760_1* p48;                // 0x48
    char _unk0x50[0x2C];
    int n7C;                                // 0x7C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B3C760
void sub_0000000140B3C760(Object_140B3C760* pArg1, void** pArg2, int* pArg3)
{
    Object_140B3C760* pLocal1 = pArg1;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 1771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pLocal1->n7C != 2)
    {
        *pArg2 = nullptr;
        *pArg3 = 0;
        return;
    }
    Object_140B3C760_1* pLocal2 = pLocal1->p48;
    *pArg2 = pLocal2->p1D8;
    *pArg3 = pLocal2->n1E0;
}
