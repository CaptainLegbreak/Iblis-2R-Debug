// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B296F0;
struct Object_144B296F0_1;
struct Object_144B296F0
{
    unsigned long long n00;             // 0x00
};
struct Object_144B296F0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

void sub_0000000144B28AE0(void*, void*, void*);   // 0x0000000144B28AE0
void sub_0000000144B29C90(void*);   // 0x0000000144B29C90
void* sub_0000000144B2C720(void*, int, void*, void*, void*, void*);   // 0x0000000144B2C720
void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B296F0
void* sub_0000000144B296F0(Object_144B296F0_1* pArg1, Object_144B296F0* pArg2)
{
    if (true)
    {
        while ((char)((unsigned char*)((void*)pArg2->n00))[0] != 63 || (char)((unsigned char*)((void*)pArg2->n00))[1] != 62)
        {
            if (!(char)((unsigned char*)((void*)pArg2->n00))[0])
            {
                sub_0000000144B3EF80((void*)"unexpected end of data", (void*)pArg2->n00);
#line 1753 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
                D2_ASSERT_TEXT(false, "0");
            }
            ++pArg2->n00;
        }
        pArg2->n00 += 2;
        return 0;
    }
    void* pLocal2 = &pArg1->n60;
    void* pLocal1 = sub_0000000144B2C720(pLocal2, 5, 0, 0, 0, 0);
    sub_0000000144B29C90(pArg2);
    sub_0000000144B28AE0(pArg1, pArg2, pLocal1);
    if ((char)((unsigned char*)((void*)pArg2->n00))[0] != 63 || (char)((unsigned char*)((void*)pArg2->n00))[1] != 62)
    {
        sub_0000000144B3EF80((void*)"expected ?>", (void*)pArg2->n00);
#line 1771 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
        D2_ASSERT_TEXT(false, "0");
    }
    pArg2->n00 += 2;
    return pLocal1;
}
