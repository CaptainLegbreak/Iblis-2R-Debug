// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Registry_1409A3300;
struct Object_142A48200;
struct Object_142A48200
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
// iblis: differs the result is used here

// 0x0000000142A48200
void* sub_0000000142A48200(Object_142A48200* pArg1, void* pArg2)
{
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT_TEXT(pArg1->n08 && sub_000000014033EFC0(pArg2) < (void*)32, "m_isString && value.size() < MaxStringSize");
    return sub_000000014060AA00((Registry_1409A3300*)(&pArg1->n10), sub_000000014033DC20(pArg2));
}
