// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431E1530;
struct Object_1431E1530_1;
struct Object_1431E1530_2;
struct Object_1431E17C0;
struct Object_1431E17C0_1;
struct Object_1431E17C0_2;
struct Object_1431E6E50;
struct Object_1431E7290_5;
struct Object_1431E0AE0;
struct Object_1431E0AE0_1;
struct Object_1431E0AE0_2;
struct Object_1431E0AE0_3;
struct Object_1431E0AE0_4;
struct Object_1431E0AE0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    int n30;                            // 0x30
    unsigned int n34;                   // 0x34
    char _unk0x38[0x8];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
    float fD8;                          // 0xD8
};
struct Object_1431E0AE0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1431E0AE0_2
{
    char _unk0x00[0x8];
    Object_1431E0AE0_1* p08;            // 0x08
};
struct Object_1431E0AE0_3
{
    long long _unk0x00[6];
};
struct Object_1431E0AE0_4
{
    long long _unk0x00[6];
};

struct Object_1431E6D30
{
    void sub_00000001431E6D30(void*);   // 0x00000001431E6D30
    void* _unk0x00[1];
};
struct Object_1431E71B0
{
    void* sub_00000001431E71B0(unsigned int);   // 0x00000001431E71B0
    void* _unk0x00[1];
};
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void* sub_0000000142EC2930(void*);   // 0x0000000142EC2930
__m128 sub_00000001431E1530(Object_1431E1530_1*, Object_1431E1530_2*, Object_1431E1530*, float, float, float);   // 0x00000001431E1530
__m128 sub_00000001431E17C0(Object_1431E17C0_1*, Object_1431E17C0_2*, Object_1431E17C0*, float, float, float);   // 0x00000001431E17C0
void sub_00000001431E6D00(void**);   // 0x00000001431E6D00
void sub_00000001431E6E50(Object_1431E6E50*);   // 0x00000001431E6E50
void sub_00000001431E7290(void*, void*, Object_1431E7290_5*);   // 0x00000001431E7290
void sub_00000001431E80B0(void*, void*);   // 0x00000001431E80B0
void* sub_00000001441EC920(void*, int);   // 0x00000001441EC920
void* sub_00000001441EE820(void*);   // 0x00000001441EE820
void sub_00000001441F5AD0(void*, int, int, void*);   // 0x00000001441F5AD0
void sub_00000001441F7140(void*, float);   // 0x00000001441F7140

// 0x00000001431E0AE0
void sub_00000001431E0AE0(Object_1431E0AE0* pArg1, float fArg2, void* pArg3)
{
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_inertialization.cpp"
    D2_ASSERT_TEXT(pArg1->n00 == 3, "m_state == State::Update");
    float fLocal1 = fArg2 - pArg1->fD4;
    if (fLocal1 > pArg1->fD0)
    {
        sub_00000001431E6D00((void**)(&pArg1->n18));
        pArg1->n00 = 4;
        return;
    }
    void* pLocal2 = sub_0000000142EC2930(sub_0000000142EC2920());
    Object_1431E0AE0_2* pLocal3 = (Object_1431E0AE0_2*)sub_00000001441EE820(pArg1->p08);
    int nLocal4 = pLocal3->p08->n08;
    sub_00000001441F7140(pArg1->p10, fArg2);
    sub_00000001441F5AD0(pArg1->p08, 0, nLocal4, pLocal2);
    void* pLocal5 = &pArg1->n18;
    ((Object_1431E6D30*)pLocal5)->sub_00000001431E6D30(pLocal2);
    sub_00000001431E6E50((Object_1431E6E50*)(&pArg1->n18));
    void* pLocal6 = &pArg1->n18;
    *(Object_1431E0AE0_3*)(&pArg1->nA0) = *(Object_1431E0AE0_3*)((Object_1431E71B0*)pLocal6)->sub_00000001431E71B0(pArg1->n30);
    __m128 nLocal7 = pArg1->nA0;
    __m128 nLocal8 = pArg1->n70;
    __m128 nLocal9 = pArg1->n40;
    __m128 nLocal10 = sub_00000001431E1530((Object_1431E1530_1*)(&nLocal9), (Object_1431E1530_2*)(&nLocal8), (Object_1431E1530*)(&nLocal7), fLocal1, pArg1->fD0, pArg1->fD8);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = pArg1->nB0;
    __m128 nLocal13 = pArg1->n80;
    __m128 nLocal14 = pArg1->n50;
    __m128 nLocal15 = sub_00000001431E17C0((Object_1431E17C0_1*)(&nLocal14), (Object_1431E17C0_2*)(&nLocal13), (Object_1431E17C0*)(&nLocal12), fLocal1, pArg1->fD0, pArg1->fD8);
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = pArg1->nC0;
    __m128 nLocal18 = pArg1->n90;
    __m128 nLocal19 = pArg1->n60;
    __m128 nLocal20 = sub_00000001431E1530((Object_1431E1530_1*)(&nLocal19), (Object_1431E1530_2*)(&nLocal18), (Object_1431E1530*)(&nLocal17), fLocal1, pArg1->fD0, pArg1->fD8);
    __m128 nLocal21 = nLocal20;
    void* pLocal22 = &pArg1->n18;
    ((Object_1431E6D30*)pLocal22)->sub_00000001431E6D30(pArg3);
    sub_00000001431E6E50((Object_1431E6E50*)(&pArg1->n18));
    void* pLocal23 = &pArg1->n18;
    Object_1431E0AE0_4 tLocal24;
    sub_00000001431E7290(((Object_1431E71B0*)pLocal23)->sub_00000001431E71B0(pArg1->n34), &nLocal11, (Object_1431E7290_5*)(&tLocal24));
    void* pLocal25 = sub_00000001441EC920(pArg3, pArg1->n30);
    sub_00000001431E80B0(&tLocal24, pLocal25);
}
