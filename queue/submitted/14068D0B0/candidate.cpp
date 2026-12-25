// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14068D0B0;
struct Object_14068D0B0_1;
struct Object_14068D0B0
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_14068D0B0_1
{
    float f00;                          // 0x00
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
float sub_000000014068CF30(int, float);   // 0x000000014068CF30
void* sub_000000014068DBC0(void*);   // 0x000000014068DBC0

// 0x000000014068D0B0
float sub_000000014068D0B0(Object_14068D0B0* pArg1)
{
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\Tween.cpp"
    D2_ASSERT_TEXT(sub_000000014068DBC0(pArg1->p18), "bcToNanoseconds(tween->duration) != 0");
    float fLocal1 = (float)(long long)sub_000000014068DBC0(pArg1->p10) / (float)(long long)sub_000000014068DBC0(pArg1->p18);
    float fLocal2 = 1.0f;
    float fLocal3 = 0.0f;
    fLocal1 = ((Object_14068D0B0_1*)sub_0000000140539080(&fLocal1, &fLocal3, &fLocal2))->f00;
    return sub_000000014068CF30(pArg1->n00, fLocal1);
}
