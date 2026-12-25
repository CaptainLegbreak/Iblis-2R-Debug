// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B272D0;
struct Object_144B272D0
{
    unsigned long long n00;             // 0x00
};

void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B272D0
void sub_0000000144B272D0(Object_144B272D0* pArg1, unsigned int nArg2)
{
    if (false)
    {
        ((unsigned char*)((void*)pArg1->n00))[0] = *(unsigned char*)&nArg2;
        ++pArg1->n00;
        return;
    }
    if (nArg2 < 128)
    {
        ((unsigned char*)((void*)pArg1->n00))[0] = *(unsigned char*)&nArg2;
        ++pArg1->n00;
        return;
    }
    if (nArg2 < 0x800)
    {
        ((unsigned char*)((void*)pArg1->n00))[1] = (unsigned char)((nArg2 | 128) & 191);
        nArg2 = nArg2 >> 6;
        ((unsigned char*)((void*)pArg1->n00))[0] = (unsigned char)(nArg2 | 192);
        pArg1->n00 += 2;
        return;
    }
    if (nArg2 < 0x10000)
    {
        ((unsigned char*)((void*)pArg1->n00))[2] = (unsigned char)((nArg2 | 128) & 191);
        nArg2 = nArg2 >> 6;
        ((unsigned char*)((void*)pArg1->n00))[1] = (unsigned char)((nArg2 | 128) & 191);
        nArg2 = nArg2 >> 6;
        ((unsigned char*)((void*)pArg1->n00))[0] = (unsigned char)(nArg2 | 224);
        pArg1->n00 += 3;
        return;
    }
    if (nArg2 < 0x110000)
    {
        ((unsigned char*)((void*)pArg1->n00))[3] = (unsigned char)((nArg2 | 128) & 191);
        nArg2 = nArg2 >> 6;
        ((unsigned char*)((void*)pArg1->n00))[2] = (unsigned char)((nArg2 | 128) & 191);
        nArg2 = nArg2 >> 6;
        ((unsigned char*)((void*)pArg1->n00))[1] = (unsigned char)((nArg2 | 128) & 191);
        nArg2 = nArg2 >> 6;
        ((unsigned char*)((void*)pArg1->n00))[0] = (unsigned char)(nArg2 | 240);
        pArg1->n00 += 4;
        return;
    }
    sub_0000000144B3EF80((void*)"invalid numeric character entity", (void*)pArg1->n00);
#line 1557 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
    D2_ASSERT_TEXT(false, "0");
}
