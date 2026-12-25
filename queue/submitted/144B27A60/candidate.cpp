// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B2DAF0;
struct Object_144B27A60;
struct Object_144B27A60_1;
struct Object_144B27A60_2;
struct Object_144B27A60
{
    unsigned long long n00;             // 0x00
};
struct Object_144B27A60_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_144B27A60_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000144B2C720(void*, int, void*, void*, void*, void*);   // 0x0000000144B2C720
void sub_0000000144B2DAF0(Object_144B2DAF0*, void*, void*);   // 0x0000000144B2DAF0
void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B27A60
void* sub_0000000144B27A60(Object_144B27A60_1* pArg1, Object_144B27A60* pArg2)
{
    if (false)
    {
        while ((char)((unsigned char*)((void*)pArg2->n00))[0] != 93 || (char)((unsigned char*)((void*)pArg2->n00))[1] != 93 || (char)((unsigned char*)((void*)pArg2->n00))[2] != 62)
        {
            if (!(char)((unsigned char*)((void*)pArg2->n00))[0])
            {
                sub_0000000144B3EF80((void*)"unexpected end of data", (void*)pArg2->n00);
#line 2013 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
                D2_ASSERT_TEXT(false, "0");
            }
            ++pArg2->n00;
        }
        pArg2->n00 += 3;
        return 0;
    }
    void* pLocal2 = (void*)pArg2->n00;
    while ((char)((unsigned char*)((void*)pArg2->n00))[0] != 93 || (char)((unsigned char*)((void*)pArg2->n00))[1] != 93 || (char)((unsigned char*)((void*)pArg2->n00))[2] != 62)
    {
        if (!(char)((unsigned char*)((void*)pArg2->n00))[0])
        {
            sub_0000000144B3EF80((void*)"unexpected end of data", (void*)pArg2->n00);
#line 2025 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
            D2_ASSERT_TEXT(false, "0");
        }
        ++pArg2->n00;
    }
    void* pLocal3 = &pArg1->n60;
    void* pLocal1 = sub_0000000144B2C720(pLocal3, 3, 0, 0, 0, 0);
    sub_0000000144B2DAF0((Object_144B2DAF0*)pLocal1, pLocal2, (void*)(pArg2->n00 - (long long)pLocal2));
    if (true)
    {
        ((Object_144B27A60_2*)pArg2->n00)->n00 = 0;
    }
    pArg2->n00 += 3;
    return pLocal1;
}
