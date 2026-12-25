// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437DC9A0;
struct Object_1437DC9A0_1;
struct Object_1437DC9A0_2;
struct Object_1437DC9A0
{
    unsigned char n00;                  // 0x00
};
struct Object_1437DC9A0_1
{
    char n00;                           // 0x00
};
struct Object_1437DC9A0_2
{
    unsigned char n00;                  // 0x00
};

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001437DC9A0
void* sub_00000001437DC9A0(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned long long nArg4)
{
    int nLocal2 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
            D2_ASSERT_FAIL("dest");
            break;
        }
        if (!pArg2)
        {
#line 524 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
            D2_ASSERT_FAIL("source");
            break;
        }
        nLocal2 = 1;
        break;
    }
    if (!nLocal2)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    void* pLocal3 = (char*)pArg1 + nArg3 + -1;
    unsigned long long nLocal4 = (unsigned long long)pArg2;
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    unsigned long long nLocal5 = (unsigned long long)pArg1;
    for (; (void*)nLocal1 < pLocal3 && nArg4 > 0; ++nLocal4, ++nLocal1)
    {
        ((Object_1437DC9A0*)nLocal1)->n00 = (unsigned char)((Object_1437DC9A0_1*)nLocal4)->n00;
        if ((((Object_1437DC9A0_1*)nLocal4)->n00 & 192) != 128)
        {
            --nArg4;
            nLocal5 = nLocal1 + 1;
        }
        if (!((Object_1437DC9A0_1*)nLocal4)->n00)
        {
            break;
        }
    }
    ((Object_1437DC9A0_2*)nLocal5)->n00 = 0;
#line 545 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT((void*)nLocal1 >= pArg1, "(d) >= (dest)");
#line 545 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT((long long)(nLocal1 - (long long)pArg1) <= 0x7FFFFFFF, "((ptrdiff_t)((d)-(dest))) <= 0x7FFFFFFF");
    return (void*)(nLocal1 - (long long)pArg1);
}
