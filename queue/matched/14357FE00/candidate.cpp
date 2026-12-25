// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14357FE00;
struct Object_14357FE00_1;
struct Object_14357FE00_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14357FE00
{
    char _unk0x00[0x10];
};

bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00
void sub_000000014356B010(void*, void*, void*);   // 0x000000014356B010

// 0x000000014357FE00
bool sub_000000014357FE00(Object_14357FE00_1* pArg1, unsigned char nArg2, void* pArg3, int nArg4)
{
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)nArg2 <= 16, "eKeySize <= sizeof(tactKey::data)");
    Object_14357FE00 tLocal1;
    sub_000000014356B010(&tLocal1, pArg3, (void*)(unsigned long long)(unsigned int)nArg4);
    return sub_0000000140FB2D00(&pArg1->n00, &tLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
}
