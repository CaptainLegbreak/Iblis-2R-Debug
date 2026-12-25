// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B528A0;
struct Object_140B528A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern void* g_0000000149E92D88;   // 0x0000000149E92D88

// 0x0000000140B528A0
unsigned char sub_0000000140B528A0(void* pArg1, int nArg2, int nArg3)
{
    Object_140B528A0* tField = (Object_140B528A0*)pArg1;
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT_TEXT(tField, "tField");
    int nLocal2 = (nArg3 - tField->n04) * 256 + (nArg2 - tField->n00);
    return (unsigned char)((unsigned char*)g_0000000149E92D88)[nLocal2];
}
