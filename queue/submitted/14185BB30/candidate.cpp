// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14185BB30;
struct Object_14185BB30
{
    float f00;                          // 0x00
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_000000014185B590(void*, void*, int, int, unsigned char);   // 0x000000014185B590
extern "C" float sqrtf(float);

// 0x000000014185BB30
void sub_000000014185BB30(void* pArg1, float fArg2)
{
    float fLocal1 = 1.0f / sqrtf(2.0f);
    float fLocal2 = 0.0656167939f;
    float fLocal3 = ((Object_14185BB30*)sub_0000000140547790(&fArg2, &fLocal2))->f00;
    __m128 aLocal4[4];
    aLocal4[0] = bcVecSet(-fLocal3, 0.0f, -fLocal3 * fLocal1, 0.0f);
    aLocal4[1] = bcVecSet(fLocal3, 0.0f, -fLocal3 * fLocal1, 0.0f);
    aLocal4[2] = bcVecSet(0.0f, -fLocal3, fLocal3 * fLocal1, 0.0f);
    aLocal4[3] = bcVecSet(0.0f, fLocal3, fLocal3 * fLocal1, 0.0f);
    unsigned char success = (unsigned char)sub_000000014185B590(pArg1, aLocal4, 4, 4, 0);
    if (false)
    {
        sub_0000000140BBFFF0(&success);
    }
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(success, "success");
}
