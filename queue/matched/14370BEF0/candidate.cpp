// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143708FB0_1;

bool sub_0000000143708FB0(void*, char, Object_143708FB0_1*);   // 0x0000000143708FB0
int sub_00000001437090E0(void*, char);   // 0x00000001437090E0
void* sub_00000001437095E0();   // 0x00000001437095E0
int sub_0000000143B70A00(int, void*);   // 0x0000000143B70A00

// 0x000000014370BEF0
int sub_000000014370BEF0(unsigned char nArg1, int nArg2)
{
    void* pLocal1 = sub_00000001437095E0();
    if (sub_00000001437090E0(pLocal1, (char)nArg1) != 3)
    {
        return 0;
    }
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Sony\\ControllerCommon.cpp"
    D2_ASSERT_TEXT_MESSAGE(nArg2 != 3, "trigger != TriggerSet::Both", "Cannot find both trigger states at the same time");
    void* pLocal2 = sub_00000001437095E0();
    unsigned char aLocal4[8];
    int nLocal3;
    if (sub_0000000143708FB0(pLocal2, (char)nArg1, (Object_143708FB0_1*)(&nLocal3)) && !sub_0000000143B70A00(nLocal3, (int*)aLocal4))
    {
        switch (((int*)aLocal4)[nArg2 == 1 ? 0 : 1])
        {
        case -1:
        default:
            return 0;
        case 1:
        case 3:
        case 6:
            return 1;
        case 2:
        case 7:
            return 2;
        case 4:
            return 3;
        case 5:
            return 4;
        }
    }
    return 0;
}
