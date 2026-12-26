// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B52940;
struct Object_140B52940_1;
struct Object_140B52940_2;
struct Object_140B52940
{
    int n00;                            // 0x00
};
struct Object_140B52940_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B52940_2
{
    int n00;                            // 0x00
};

extern int g_00000001499BAC00[];   // 0x00000001499BAC00
extern int g_00000001499BAC28[];   // 0x00000001499BAC28
extern void* g_0000000149E92D88;   // 0x0000000149E92D88
extern int g_0000000149E92D9C;   // 0x0000000149E92D9C
extern int g_0000000149E92DA0;   // 0x0000000149E92DA0

// 0x0000000140B52940
int D2Common_11098(void* pArg1, Object_140B52940* pArg2, Object_140B52940_2* pArg3)
{
    Object_140B52940_1* tField = (Object_140B52940_1*)pArg1;
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT_TEXT(tField, "tField");
    int nLocal2 = (pArg3->n00 - tField->n04 + g_0000000149E92DA0) * 256 + (pArg2->n00 - tField->n00 + g_0000000149E92D9C);
    int nLocal3 = ((unsigned char*)g_0000000149E92D88)[nLocal2];
    pArg2->n00 += ((int*)g_00000001499BAC00)[nLocal3];
    pArg3->n00 += ((int*)g_00000001499BAC28)[nLocal3];
    nLocal2 = (pArg3->n00 - tField->n04 + g_0000000149E92DA0) * 256 + (pArg2->n00 - tField->n00 + g_0000000149E92D9C);
    nLocal3 = ((unsigned char*)g_0000000149E92D88)[nLocal2];
    if (nLocal3 == 8)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}
