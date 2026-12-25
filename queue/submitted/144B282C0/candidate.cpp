// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B2D0B0;
struct Object_144B2D140;
struct Object_144B282C0;
struct Object_144B282C0_1;
struct Object_144B282C0_2;
struct Object_144B282C0_3;
struct Object_144B282C0
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_144B282C0_1
{
    unsigned long long n00;             // 0x00
};
struct Object_144B282C0_2
{
    char n00;                           // 0x00
};
struct Object_144B282C0_3
{
    unsigned char n00;                  // 0x00
};

void sub_0000000144B28AE0(void*, void*, void*);   // 0x0000000144B28AE0
void sub_0000000144B28F60(void*, void*, void*);   // 0x0000000144B28F60
void sub_0000000144B29B10(void*);   // 0x0000000144B29B10
void sub_0000000144B29C90(void*);   // 0x0000000144B29C90
void* sub_0000000144B2C720(void*, int, void*, void*, void*, void*);   // 0x0000000144B2C720
void sub_0000000144B2D0B0(Object_144B2D0B0*, void*, void*);   // 0x0000000144B2D0B0
void* sub_0000000144B2D0F0(void**);   // 0x0000000144B2D0F0
void* sub_0000000144B2D140(Object_144B2D140*);   // 0x0000000144B2D140
void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B282C0
void* sub_0000000144B282C0(Object_144B282C0* pArg1, Object_144B282C0_1* pArg2)
{
    void* pLocal2 = &pArg1->n60;
    void* pLocal1 = sub_0000000144B2C720(pLocal2, 1, 0, 0, 0, 0);
    void* pLocal3 = (void*)pArg2->n00;
    sub_0000000144B29B10(pArg2);
    if ((void*)pArg2->n00 == pLocal3)
    {
        sub_0000000144B3EF80((void*)"expected element name", (void*)pArg2->n00);
#line 2052 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
        D2_ASSERT_TEXT(false, "0");
    }
    sub_0000000144B2D0B0((Object_144B2D0B0*)pLocal1, pLocal3, (void*)(pArg2->n00 - (long long)pLocal3));
    sub_0000000144B29C90(pArg2);
    sub_0000000144B28AE0(pArg1, pArg2, pLocal1);
    if (((Object_144B282C0_2*)pArg2->n00)->n00 == 62)
    {
        ++pArg2->n00;
        sub_0000000144B28F60(pArg1, pArg2, pLocal1);
    }
    else
    {
        if (((Object_144B282C0_2*)pArg2->n00)->n00 == 47)
        {
            ++pArg2->n00;
            if (((Object_144B282C0_2*)pArg2->n00)->n00 != 62)
            {
                sub_0000000144B3EF80((void*)"expected >", (void*)pArg2->n00);
#line 2071 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
                D2_ASSERT_TEXT(false, "0");
            }
            ++pArg2->n00;
        }
        else
        {
            sub_0000000144B3EF80((void*)"expected >", (void*)pArg2->n00);
#line 2075 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
            D2_ASSERT_TEXT(false, "0");
        }
    }
    if (true)
    {
        void* pLocal4 = sub_0000000144B2D0F0((void**)pLocal1);
        unsigned long long nLocal5 = (unsigned long long)sub_0000000144B2D140((Object_144B2D140*)pLocal1);
        ((Object_144B282C0_3*)((char*)pLocal4 + nLocal5))->n00 = 0;
    }
    return pLocal1;
}
