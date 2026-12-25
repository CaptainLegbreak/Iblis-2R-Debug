// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14578B820;
struct Object_14578B820
{
    float f00;                          // 0x00
};

extern "C" float sqrtf(float);
void sub_000000014578D0B0(void*, void*, void*, void*, void*);   // 0x000000014578D0B0
void* sub_000000014578E180(void*, void*);   // 0x000000014578E180
bool sub_000000014578F090(void*);   // 0x000000014578F090
void* sub_000000014578F7D0(void*);   // 0x000000014578F7D0

// 0x000000014578B820
void* sub_000000014578B820(void* pArg1, void* pArg2)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\messages.cpp"
    D2_ASSERT_TEXT(!sub_000000014578F090(pArg2), "!values.empty()");
    void* pLocal1 = sub_000000014578F7D0(pArg2);
    float fLocal2 = ((Object_14578B820*)sub_000000014578E180(pArg2, 0))->f00;
    float fLocal3 = ((Object_14578B820*)sub_000000014578E180(pArg2, 0))->f00;
    float fLocal4 = 0.0f;
    float fLocal5 = 0.0f;
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < pLocal1; ++nLocal6)
    {
        if (fLocal2 > ((Object_14578B820*)sub_000000014578E180(pArg2, (void*)nLocal6))->f00)
        {
            fLocal2 = ((Object_14578B820*)sub_000000014578E180(pArg2, (void*)nLocal6))->f00;
        }
        if (((Object_14578B820*)sub_000000014578E180(pArg2, (void*)nLocal6))->f00 > fLocal3)
        {
            fLocal3 = ((Object_14578B820*)sub_000000014578E180(pArg2, (void*)nLocal6))->f00;
        }
        float fLocal7 = ((Object_14578B820*)sub_000000014578E180(pArg2, (void*)nLocal6))->f00 - fLocal4;
        fLocal4 += fLocal7 / (float)(nLocal6 + 1);
        fLocal5 += fLocal7 * (((Object_14578B820*)sub_000000014578E180(pArg2, (void*)nLocal6))->f00 - fLocal4);
    }
    float fLocal8 = fLocal5 / (float)(unsigned long long)pLocal1;
    float fLocal9 = sqrtf(fLocal8);
    sub_000000014578D0B0(pArg1, &fLocal2, &fLocal3, &fLocal4, &fLocal9);
    return pArg1;
}
