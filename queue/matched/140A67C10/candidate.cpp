// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A67C10;
struct Object_140A67C10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

extern "C" float roundf(float);
extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float atan2f(float, float);

// 0x0000000140A67C10
void* sub_0000000140A67C10(Object_140A67C10 tArg1, float fArg2)
{
#line 850 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp"
    D2_ASSERT_TEXT(fArg2 != 0.0f, "multipleRadians != 0.0f");
    float fLocal2 = atan2f(tArg1.f04, tArg1.f00);
    float fLocal3 = fLocal2 / fArg2;
    float fLocal4 = roundf(fLocal3) * fArg2;
    double fLocal1;
    *(float*)((char*)&fLocal1 + 0) = cosf(fLocal4);
    *(float*)((char*)&fLocal1 + 4) = sinf(fLocal4);
    return *(void**)&fLocal1;
}
