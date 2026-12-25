// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B246B0;
struct Object_144B246B0_1;
struct Object_144B246B0_1
{
    char _unk0x00[0x18];
};
struct Object_144B246B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

int sub_00000001406B29C0();   // 0x00000001406B29C0
int sub_0000000144B25730();   // 0x0000000144B25730
int sub_0000000144F31950(void*, void*, void*, int, int, int, void*, int);   // 0x0000000144F31950

// 0x0000000144B246B0
int sub_0000000144B246B0(Object_144B246B0* pArg1, void* pArg2, long long nArg3, int nArg4, int nArg5, void* pArg6, long long nArg7)
{
#line 99 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\regex\\pcre\\regex_pcre.cpp"
    D2_ASSERT_TEXT(nArg3 <= (unsigned long long)(unsigned int)sub_00000001406B29C0(), "length <= (blz::numeric_limits<u32>::max)()");
#line 100 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\regex\\pcre\\regex_pcre.cpp"
    D2_ASSERT_TEXT(nArg4 >= sub_0000000144B25730(), "startoffset >= (blz::numeric_limits<s32>::min)()");
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\regex\\pcre\\regex_pcre.cpp"
    D2_ASSERT_TEXT(nArg7 <= (unsigned long long)((unsigned int)sub_00000001406B29C0() / 2), "matchLength <= ((blz::numeric_limits<u32>::max)() / 2)");
    if (pArg6 && nArg7 != 0)
        return sub_0000000144F31950(pArg1->p00, pArg1->p08, pArg2, (int)nArg3, nArg4, nArg5, pArg6, *(int*)&nArg7 << 1);
    else
    {
        Object_144B246B0_1 tLocal1;
        return sub_0000000144F31950(pArg1->p00, pArg1->p08, pArg2, (int)nArg3, nArg4, nArg5, &tLocal1, 6);
    }
}
