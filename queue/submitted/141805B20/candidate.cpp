// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141123870;
struct Object_141123870_1;
struct Object_1414DD200;
struct Object_1414DD330;
struct Object_1414DD330_1;
struct Object_1414DD690;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_141805B20;
struct Object_141805B20_1;
struct Object_141805B20_2;
struct Object_141805B20_3;
struct Object_141805B20
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141805B20_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141805B20_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141805B20_3
{
    long long _unk0x00[6];
};

__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
__m128 sub_00000001414DD200(Object_1414DD200*);   // 0x00000001414DD200
__m128 sub_00000001414DD330(Object_1414DD330_1*, Object_1414DD330*);   // 0x00000001414DD330
__m128 sub_00000001414DD690(Object_1414DD690*);   // 0x00000001414DD690
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
unsigned char dmIsUniform(__m128);   // 0x0000000141804BE0
// iblis: differs a struct is passed by value

// 0x0000000141805B20
void* sub_0000000141805B20(void* pArg1, Object_141805B20* pArg2, Object_141805B20_1* pArg3)
{
#line 576 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\math.inl"
    D2_ASSERT_TEXT(dmIsUniform(pArg2->n20) && dmIsUniform(pArg3->n20), "dmIsUniform(a.s) && dmIsUniform(b.s)");
    __m128 nLocal1 = pArg3->n20;
    __m128 nLocal2 = sub_00000001414DD690((Object_1414DD690*)(&nLocal1));
    __m128 nLocal3 = pArg3->n10;
    __m128 nLocal4 = sub_00000001414DD200((Object_1414DD200*)(&nLocal3));
    __m128 nLocal5 = nLocal2;
    __m128 nLocal6 = pArg2->n20;
    __m128 nLocal7 = sub_0000000141123870((Object_141123870*)(&nLocal6), (Object_141123870_1*)(&nLocal5));
    Object_141805B20_2 tLocal8;
    tLocal8.n20 = nLocal7;
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = pArg2->n10;
    __m128 nLocal11 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal10), (Object_1414DD330*)(&nLocal9));
    tLocal8.n10 = nLocal11;
    __m128 nLocal12 = pArg3->n00;
    __m128 nLocal13 = tLocal8.n10;
    __m128 nLocal14 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal13), (Object_1414DD6D0_1*)(&nLocal12));
    __m128 nLocal15 = nLocal14;
    __m128 nLocal16 = tLocal8.n20;
    __m128 nLocal17 = sub_0000000141123870((Object_141123870*)(&nLocal16), (Object_141123870_1*)(&nLocal15));
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = pArg2->n00;
    __m128 nLocal20 = sub_00000001406EA9F0(&nLocal19, &nLocal18);
    tLocal8.n00 = nLocal20;
    *(Object_141805B20_3*)pArg1 = *(Object_141805B20_3*)(&tLocal8);
    return pArg1;
}
