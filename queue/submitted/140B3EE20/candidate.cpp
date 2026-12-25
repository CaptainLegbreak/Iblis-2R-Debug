// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3EE20;
struct Object_140B3EE20_1;
struct Object_140B3EE20_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140B3EE20
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_140B3EE20_1** p18;               // 0x18
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B3EE20
void* sub_0000000140B3EE20(Object_140B3EE20* pArg1)
{
    if ((pArg1->n00 == 2 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 2666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->eDrlgType == DRLG_TYPE_PRESET");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3EE20_1** pLocal1 = pArg1->p18;
    Object_140B3EE20_1* pLocal2 = *pLocal1;
    return pLocal2->p28;
}
