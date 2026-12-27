// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3ED50;
struct Object_140B3ED50
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    void** p18;                             // 0x18
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B465D0(void*, void*);   // 0x0000000140B465D0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B3ED50
void sub_0000000140B3ED50(Object_140B3ED50* pArg1, int nArg2)
{
    if ((pArg1->n00 == 2 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 2782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->eDrlgType == DRLG_TYPE_PRESET");
        sub_00000001409AC000();
        exit(-1);
    }
    void** pLocal1 = pArg1->p18;
    *pLocal1 = nullptr;
    if (nArg2 == 0)
    {
        void* pLocal2 = sub_0000000141A00380();
        void** pLocal3 = pArg1->p18;
        sub_0000000140B465D0(pLocal2, pLocal3);
        pArg1->p18 = nullptr;
    }
}
