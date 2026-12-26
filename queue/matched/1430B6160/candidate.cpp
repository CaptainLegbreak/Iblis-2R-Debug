// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct sub_000000014033A950_Object;
struct Object_1430B6160;
struct Object_1430B6160_1;
struct Object_1430B6160_2;
struct Object_1430B6160_3;
struct Object_1430B6160
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x8F];
    unsigned char n1E0;                 // 0x1E0
};
struct Object_1430B6160_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    unsigned char n50;                  // 0x50
    char _unk0x51[0xB];
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
};
struct Object_1430B6160_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    unsigned char n50;                  // 0x50
    char _unk0x51[0xB];
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
};
struct Object_1430B6160_3
{
    int _unk0x00[3];
};

extern char g_000000014B027A38[];   // 0x000000014B027A38
extern char g_000000014B027CA8[];   // 0x000000014B027CA8
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_00000001430BA800(void*, void*);   // 0x00000001430BA800
void* sub_00000001430BBE30(void*);   // 0x00000001430BBE30
void* sub_00000001430BC230(void*, void*);   // 0x00000001430BC230

// 0x00000001430B6160
void sub_00000001430B6160(void* pArg1, Object_1430B6160_1* pArg2)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, g_000000014B027A38);
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\fluid.cpp"
    D2_ASSERT_TEXT(sub_00000001430BC230(g_000000014B027CA8, &pArg1) != sub_00000001430BBE30(g_000000014B027CA8), "s_waterInstances.find(meshMaterialKey) != s_waterInstances.end()");
    Object_1430B6160* pLocal2 = (Object_1430B6160*)sub_00000001430BA800(g_000000014B027CA8, &pArg1);
    Object_1430B6160_2* pLocal3 = (Object_1430B6160_2*)(&pLocal2->n150);
    __m128 nLocal4 = bcVecSet(pArg2->f00, pArg2->f04, pArg2->f08, pArg2->f0C);
    pLocal3->n10 = nLocal4;
    __m128 nLocal5 = bcVecSet(pArg2->f10, pArg2->f14, pArg2->f18, pArg2->f1C);
    pLocal3->n00 = nLocal5;
    pLocal3->f20 = pArg2->f20;
    pLocal3->f24 = pArg2->f24;
    pLocal3->f28 = pArg2->f28;
    pLocal3->f2C = pArg2->f2C;
    pLocal3->f30 = pArg2->f30;
    pLocal3->f34 = pArg2->f34;
    pLocal3->f38 = pArg2->f38;
    pLocal3->f3C = pArg2->f3C;
    pLocal3->f40 = pArg2->f40;
    pLocal3->f44 = pArg2->f44;
    pLocal3->f4C = pArg2->f48;
    pLocal3->f48 = pArg2->f4C;
    *(Object_1430B6160_3*)(&pLocal3->n50) = *(Object_1430B6160_3*)(&pArg2->n50);
    pLocal3->f5C = pArg2->f5C;
    pLocal3->f60 = pArg2->f60;
    pLocal3->f64 = pArg2->f64;
    pLocal3->f68 = pArg2->f68;
    pLocal2->n1E0 = 1;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
