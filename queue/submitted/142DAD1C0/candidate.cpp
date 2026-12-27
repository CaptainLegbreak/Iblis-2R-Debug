// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2Record141374A40Strc;
struct Object_142E1D180;
struct Object_142DAD1C0;
struct Object_142DAD1C0_1;
struct Object_142DAD1C0_2;
struct Object_142DAD1C0_2;
struct Object_142DAD1C0_2;
struct Object_142DAD1C0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_142DAD1C0_1
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};
struct Object_142DAD1C0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
// iblis: differs the types here are placeholders, and the code is the same
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
bool sub_00000001410EF0B0(void*, int);   // 0x00000001410EF0B0
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142E1D180(Object_142E1D180*, unsigned char);   // 0x0000000142E1D180
__m128 sub_0000000142E68010(void*);   // 0x0000000142E68010
void sub_0000000142FD7FE0(void*, void*, float);   // 0x0000000142FD7FE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142FD9DE0(void*, unsigned char);   // 0x0000000142FD9DE0
// iblis: differs the types here are placeholders, and the code is the same

extern Object_142DAD1C0_2 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142DAD1C0
void sub_0000000142DAD1C0(Object_142DAD1C0_1* pArg1, int nArg2, void* pArg3, Object_142DAD1C0* pArg4)
{
#line 1595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(pArg4->p00, "vfx.vfxInstance != nullptr");
    void* pLocal1 = pArg1->p00;
    if (sub_00000001410EF0B0(pLocal1, nArg2))
    {
        void* pLocal2 = pArg4->p00;
        sub_0000000142FD9DE0(pLocal2, 1);
    }
    Object_142DAD1C0_2 tLocal3;
    tLocal3 = *(Object_142DAD1C0_2*)sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
    Object_142DAD1C0_2 tLocal4;
    tLocal4 = g_000000014826EF50;
    __m128 nLocal5 = sub_000000014046D2F0(&pArg4->n0C);
    switch (pArg4->n08)
    {
    case 2:
    {
        __m128 nLocal6 = nLocal5;
        __m128 nLocal7 = sub_0000000141123AD0(&tLocal4, &nLocal6);
        nLocal5 = nLocal7;
        __m128 nLocal8 = nLocal5;
        __m128 nLocal9 = sub_0000000141123AD0(&tLocal3, &nLocal8);
        nLocal5 = nLocal9;
        break;
    }
    case 1:
    {
        __m128 nLocal10 = nLocal5;
        __m128 nLocal11 = sub_0000000141123AD0(&tLocal3, &nLocal10);
        nLocal5 = nLocal11;
    }
    }
    __m128 nLocal12 = nLocal5;
    __m128 nLocal13 = tLocal3.n30;
    __m128 nLocal14 = sub_000000014046D1B0(&nLocal13, &nLocal12);
    tLocal3.n30 = nLocal14;
    __m128 nLocal15 = tLocal3.n00;
    __m128 nLocal16 = sub_0000000142E68010(&nLocal15);
    tLocal3.n00 = nLocal16;
    __m128 nLocal17 = tLocal3.n10;
    __m128 nLocal18 = sub_0000000142E68010(&nLocal17);
    tLocal3.n10 = nLocal18;
    __m128 nLocal19 = tLocal3.n20;
    __m128 nLocal20 = sub_0000000142E68010(&nLocal19);
    tLocal3.n20 = nLocal20;
    void* pLocal21 = pArg4->p00;
    sub_0000000142FD7FE0(pLocal21, &tLocal3, pArg1->f08);
    void* pLocal22 = pArg4->p00;
    sub_0000000142E1D180((Object_142E1D180*)pLocal22, 0);
}
