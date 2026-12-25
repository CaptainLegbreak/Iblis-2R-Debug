// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14185D790;
struct Object_14185D790
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    int n30;                            // 0x30
};


// 0x000000014185D790
unsigned char sub_000000014185D790(Object_14185D790* pArg1, int nArg2)
{
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n30, "0 <= faceIndex && faceIndex < polytope->m_faceCount");
    return (unsigned char)((unsigned char*)pArg1->p18)[nArg2];
}
