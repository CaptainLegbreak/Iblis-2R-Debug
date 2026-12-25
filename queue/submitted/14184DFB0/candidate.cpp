// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141859A60;
struct Object_141859A60_2;
struct Object_14184DFB0;
struct Object_14184DFB0_1;
struct Object_14184DFB0_2;
struct Object_14184DFB0_3;
struct Object_14184DFB0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x2F];
    unsigned short n58;                 // 0x58
    char _unk0x5A[0x26];
    unsigned char n80;                  // 0x80
};
#pragma pack(push, 1)
struct Object_14184DFB0_1
{
    char n00;                           // 0x00
    char _unk0x01[0xB];
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_14184DFB0_2
{
    float f00;                          // 0x00
};
struct Object_14184DFB0_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_0000000141819250(unsigned short, void*);   // 0x0000000141819250
__m128 sub_000000014181AEE0(unsigned short);   // 0x000000014181AEE0
float sub_000000014184C6B0(__m128);   // 0x000000014184C6B0
// iblis: differs a struct is passed by value
float sub_00000001418545C0(void*);   // 0x00000001418545C0
int sub_0000000141859A60(Object_141859A60*, Object_141859A60_2*);   // 0x0000000141859A60
float sub_000000014186BFE0(void*);   // 0x000000014186BFE0
// iblis: differs structs passed by value are written the way the compiler passes them
float sub_0000000141898490(void*);   // 0x0000000141898490
void sub_0000000141898990(void*, float);   // 0x0000000141898990
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000141898B60(void*, float);   // 0x0000000141898B60
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x000000014184DFB0
void* sub_000000014184DFB0(Object_14184DFB0* pArg1, Object_14184DFB0_3* pArg2, Object_14184DFB0_1* pArg3, float fArg4)
{
#line 405 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(!pArg1->n80, "m_finalized == false");
    void* pLocal1 = sub_0000000141819250(pArg1->n58, pArg3);
    __m128 nLocal2 = sub_000000014181AEE0(pArg1->n58);
    void* pLocal3 = pArg3->p0C;
    float fLocal4 = sub_000000014186BFE0(pLocal3);
    if (pArg3->n00 == 5)
    {
        float fLocal5 = fArg4 * fLocal4 * sub_000000014184C6B0(nLocal2);
        sub_0000000141898990(pLocal1, fLocal5);
    }
    else
    {
        if (pArg3->n00 == 6 || pArg3->n00 == 7 || pArg3->n00 == 8)
        {
            float fLocal6 = sub_00000001418545C0(pLocal3);
            float fLocal7 = sub_0000000141898490(pLocal1);
            float fLocal8 = ((Object_14184DFB0_2*)sub_0000000140547790(&fLocal7, &fLocal6))->f00;
            float fLocal9 = fArg4 * fLocal4 * fLocal8 * sub_000000014184C6B0(nLocal2);
            sub_0000000141898B60(pLocal1, fLocal9);
        }
    }
    void* pLocal10 = &pArg1->n28;
    sub_0000000141859A60((Object_141859A60*)pLocal10, (Object_141859A60_2*)(&pLocal1));
    pArg2->p00 = pLocal1;
    return pArg2;
}
