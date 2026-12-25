// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143F706D0;
struct Object_143F706D0
{
    char _unk0x00[0x51];
    unsigned char n51;                  // 0x51
    char _unk0x52[0x36];
    int n88;                            // 0x88
    char _unk0x8C[0x2C];
    int aB8[1];
};


// 0x0000000143F706D0
void sub_0000000143F706D0(Object_143F706D0* pArg1, int nArg2, int nArg3)
{
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DurabilityWidget.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 7, "slot >= 0 && slot < s_NumBodyLocations");
    pArg1->aB8[nArg2] = nArg3;
    if (nArg3 >= pArg1->n88)
    {
        pArg1->n51 = 1;
    }
}
