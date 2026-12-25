// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143593460;
struct Object_143593460_1;
struct Object_143593460_2;
struct Object_143593460_3;
struct Object_143593460_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143593460_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143593460_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143593460
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    void* p28;                              // 0x28
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
bool sub_000000014357DF10(void*, void*, void*, void*, void*);   // 0x000000014357DF10
int sub_0000000143582860(void*, void*);   // 0x0000000143582860

// 0x0000000143593460
void sub_0000000143593460(Object_143593460* pArg1, Object_143593460_1* pArg2, Object_143593460_2* pArg3, void* eHeader)
{
    int nLocal1 = 0;
    if (!bcIsStrNullOrEmpty((char*)pArg1->p28))
        nLocal1 = sub_0000000143582860(pArg1->p28, nullptr);
    if (nLocal1 == 0)
        nLocal1 = 6;
    if (nLocal1 != 6)
    {
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
        D2_ASSERT_TEXT(pArg2->n00 == 0 && pArg2->n04 == pArg1->n24, "eSpan.offset == 0 && eSpan.size == info.eSize");
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
        D2_ASSERT_TEXT(pArg3->n00 == 0 && pArg3->n04 == pArg1->n10, "cSpan.offset == 0 && cSpan.size == info.cSize");
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
        D2_ASSERT(!eHeader);
        return;
    }
    if (!eHeader)
    {
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
        D2_ASSERT_TEXT(pArg2->n00 == 0 && pArg2->n04 == pArg1->n24, "eSpan.offset == 0 && eSpan.size == info.eSize");
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
        D2_ASSERT_TEXT(pArg3->n00 == 0 && pArg3->n04 == pArg1->n10, "cSpan.offset == 0 && cSpan.size == info.cSize");
        return;
    }
    int nLocal2 = 0;
    int nLocal3 = 0;
    Object_143593460_3 tLocal4 = {};
    bool bLocal5 = sub_000000014357DF10(eHeader, pArg2, &nLocal2, &nLocal3, &tLocal4);
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(Byte(bLocal5) == Byte(0), "result == tactResult::Success");
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(tLocal4.n00 == pArg3->n00, "rawSpan.offset == cSpan.offset");
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(tLocal4.n04 == pArg3->n04, "rawSpan.size == cSpan.size");
}
