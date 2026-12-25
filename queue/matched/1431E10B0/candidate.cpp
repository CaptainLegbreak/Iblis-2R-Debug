// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

float sub_0000000140421070(float);   // 0x0000000140421070
void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0

// 0x00000001431E10B0
float sub_00000001431E10B0(float fArg1, float fArg2, float fArg3, float fArg4)
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_inertialization.cpp"
    D2_ASSERT_TEXT(fArg4 > 0.0f, "blendTime > 0.0f");
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_inertialization.cpp"
    D2_ASSERT_TEXT(fArg1 >= 0.0f, "x0 >= 0.0f");
    if (fArg2 >= 0.0f)
        fArg2 = 0.0f;
    float fLocal1 = fArg4;
    if (sub_0000000140421070(fArg2) > 0.001f)
    {
        float fLocal2 = -5.0f * (fArg1 / fArg2);
        fLocal1 = *(float*)sub_00000001405EDAB0(&fArg4, &fLocal2);
    }
    if (0.0f > fLocal1)
        fLocal1 = fArg4;
    float fLocal3 = fLocal1 * fLocal1;
    float fLocal4 = fLocal3 * fLocal1;
    float fLocal5 = fLocal4 * fLocal1;
    float fLocal6 = fLocal5 * fLocal1;
    float fLocal7 = 0.0f;
    if (fLocal1 != 0.0f)
        fLocal7 = (-8.0f * fArg2 * fLocal1 - 2e+01f * fArg1) / fLocal3;
    if (0.0f > fLocal7)
        fLocal7 = 0.0f;
    float fLocal8 = -(fLocal7 * fLocal3 + 6.0f * fArg2 * fLocal1 + 12.0f * fArg1) / (2.0f * fLocal6);
    float fLocal9 = (3.0f * fLocal7 * fLocal3 + 16.0f * fArg2 * fLocal1 + 3e+01f * fArg1) / (2.0f * fLocal5);
    float fLocal10 = -(3.0f * fLocal7 * fLocal3 + 12.0f * fArg2 * fLocal1 + 2e+01f * fArg1) / (2.0f * fLocal4);
    float fLocal11 = *(float*)sub_00000001405EDAB0(&fArg3, &fLocal1);
    float fLocal12 = fLocal11 * fLocal11;
    float fLocal13 = fLocal12 * fLocal11;
    float fLocal14 = fLocal13 * fLocal11;
    float fLocal15 = fLocal14 * fLocal11;
    float fLocal16 = fLocal8 * fLocal15 + fLocal9 * fLocal14 + fLocal10 * fLocal13 + fLocal7 / 2.0f * fLocal12 + fArg2 * fLocal11 + fArg1;
    return fLocal16;
}
