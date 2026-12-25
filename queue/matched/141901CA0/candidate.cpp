// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141801700;
struct Object_141801700_1;
struct Object_141900590;
struct Object_141901CA0;
struct Object_141901CA0_1;
struct Object_141901CA0_2;
struct Object_141901CA0
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_141901CA0_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    char _unk0x40[0x10];
    __m128 n50;                         // 0x50
};
struct Object_141901CA0_2
{
    Object_141901CA0_1* p00;            // 0x00
};

extern __m128 g_0000000145FFE340;   // 0x0000000145FFE340
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141900590(Object_141900590*, int);   // 0x0000000141900590
int sub_0000000141902560(void*);   // 0x0000000141902560

// 0x0000000141901CA0
bool sub_0000000141901CA0(Object_141901CA0* pArg1)
{
    __m128 nLocal1 = g_0000000145FFE340;
    int nLocal2 = 0;
    for (; nLocal2 < sub_0000000141902560(&pArg1->n20); ++nLocal2)
    {
        void* pLocal3 = &pArg1->n20;
        __m128 nLocal4 = ((Object_141901CA0_2*)sub_0000000141900590((Object_141900590*)pLocal3, nLocal2))->p00->n30;
        void* pLocal5 = &pArg1->n20;
        __m128 nLocal6 = ((Object_141901CA0_2*)sub_0000000141900590((Object_141900590*)pLocal5, nLocal2))->p00->n50;
        __m128 nLocal7 = nLocal4;
        __m128 nLocal8 = nLocal6;
        __m128 nLocal9 = sub_00000001414DCC20(&nLocal8, &nLocal7);
        __m128 nLocal10 = nLocal9;
        sub_0000000141801700((Object_141801700*)(&nLocal1), (Object_141801700_1*)(&nLocal10));
    }
    __m128 nLocal11 = nLocal1;
    if (!bcIsZeroSafe3(&nLocal11))
    {
#line 2157 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    __m128 nLocal12 = nLocal1;
    __m128 nLocal13 = bcNormalize3(&nLocal12);
    pArg1->n00 = nLocal13;
    return true;
}
