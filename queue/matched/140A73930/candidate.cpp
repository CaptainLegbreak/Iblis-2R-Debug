// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A73930;
struct Object_140A73930
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void** p18;                             // 0x18
};

// 0x0000000140A73930
void sub_0000000140A73930(Object_140A73930* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6)
{
    for (int nLocal1 = nArg3; nLocal1 < nArg3 + nArg5; ++nLocal1)
    {
        void** pLocal2 = &pArg1->p18[nLocal1 * pArg1->n10];
        for (int nLocal3 = nArg2; nLocal3 < nArg2 + nArg4; ++nLocal3)
        {
#line 337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(!pLocal2[nLocal3], "cur[ii] == nullptr");
            pLocal2[nLocal3] = pArg6;
        }
    }
}
