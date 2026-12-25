// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14185D800;
struct Object_14185D800_1;
struct Object_14185D800_2;
struct Object_14185D800
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x14];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_14185D800_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
};
struct Object_14185D800_2
{
    int _unk0x00[3];
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0

// 0x000000014185D800
__m128 sub_000000014185D800(Object_14185D800* pArg1, int nArg2)
{
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n34, "0 <= edgeIndex && edgeIndex < polytope->m_subEdgeCount");
    int nLocal2 = ((Object_14185D800_1*)pArg1->p10)[nArg2].n01;
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(nLocal2 < pArg1->n2C, "tail < polytope->m_vertexCount");
    __m128 nLocal1 = sub_000000014046D2F0((Object_14185D800_2*)pArg1->p00 + nLocal2);
    return nLocal1;
}
