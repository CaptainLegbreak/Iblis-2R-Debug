// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14185D600;
struct Object_14185D600_1;
struct Object_14185D600
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x1C];
    int n34;                            // 0x34
};
struct Object_14185D600_1
{
    char n00;                           // 0x00
    char _unk0x01[0x3];
};


// 0x000000014185D600
int sub_000000014185D600(Object_14185D600* pArg1, int nArg2)
{
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n34, "0 <= edgeIndex && edgeIndex < polytope->m_subEdgeCount");
    int nLocal1 = ((Object_14185D600_1*)pArg1->p10)[nArg2].n00;
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT((nLocal1 == -1 || nLocal1 == 1), "offset == -1 || offset == 1");
    return nArg2 + nLocal1;
}
