// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B2C930;
struct Object_144B2C930_1;
struct Object_144B2D0B0;
struct Object_144B2D140;
struct Object_144B2DAF0;
struct Object_144B2DB80;
struct Object_144B28AE0;
struct Object_144B28AE0_1;
struct Object_144B28AE0_2;
struct Object_144B28AE0_3;
struct Object_144B28AE0_4;
struct Object_144B28AE0
{
    char n00;                           // 0x00
};
struct Object_144B28AE0_1
{
    unsigned long long n00;             // 0x00
};
struct Object_144B28AE0_2
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_144B28AE0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_144B28AE0_4
{
    unsigned char n00;                  // 0x00
};

void sub_0000000144B29AB0(void*);   // 0x0000000144B29AB0
void sub_0000000144B29C90(void*);   // 0x0000000144B29C90
void* sub_0000000144B29CF0(void*);   // 0x0000000144B29CF0
void* sub_0000000144B2A350(void*);   // 0x0000000144B2A350
void* sub_0000000144B2C620(void*, void*, void*, void*, void*);   // 0x0000000144B2C620
void sub_0000000144B2C930(Object_144B2C930_1*, Object_144B2C930*);   // 0x0000000144B2C930
void sub_0000000144B2D0B0(Object_144B2D0B0*, void*, void*);   // 0x0000000144B2D0B0
void* sub_0000000144B2D0F0(void**);   // 0x0000000144B2D0F0
void* sub_0000000144B2D140(Object_144B2D140*);   // 0x0000000144B2D140
bool sub_0000000144B2D9D0(unsigned char);   // 0x0000000144B2D9D0
void sub_0000000144B2DAF0(Object_144B2DAF0*, void*, void*);   // 0x0000000144B2DAF0
void* sub_0000000144B2DB30(void*);   // 0x0000000144B2DB30
void* sub_0000000144B2DB80(Object_144B2DB80*);   // 0x0000000144B2DB80
void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B28AE0
void sub_0000000144B28AE0(Object_144B28AE0_2* pArg1, Object_144B28AE0_1* pArg2, void* pArg3)
{
    while (sub_0000000144B2D9D0((unsigned char)((Object_144B28AE0*)pArg2->n00)->n00))
    {
        void* pLocal1 = (void*)pArg2->n00;
        ++pArg2->n00;
        sub_0000000144B29AB0(pArg2);
        if ((void*)pArg2->n00 == pLocal1)
        {
            sub_0000000144B3EF80((void*)"expected attribute name", pLocal1);
#line 2253 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
            D2_ASSERT_TEXT(false, "0");
        }
        void* pLocal2 = &pArg1->n60;
        void* pLocal3 = sub_0000000144B2C620(pLocal2, 0, 0, 0, 0);
        sub_0000000144B2D0B0((Object_144B2D0B0*)pLocal3, pLocal1, (void*)(pArg2->n00 - (long long)pLocal1));
        sub_0000000144B2C930((Object_144B2C930_1*)pArg3, (Object_144B2C930*)pLocal3);
        sub_0000000144B29C90(pArg2);
        if (((Object_144B28AE0*)pArg2->n00)->n00 != 61)
        {
            sub_0000000144B3EF80((void*)"expected =", (void*)pArg2->n00);
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
            D2_ASSERT_TEXT(false, "0");
        }
        ++pArg2->n00;
        if (true)
        {
            void* pLocal4 = sub_0000000144B2D0F0((void**)pLocal3);
            unsigned long long nLocal5 = (unsigned long long)sub_0000000144B2D140((Object_144B2D140*)pLocal3);
            ((Object_144B28AE0_3*)((char*)pLocal4 + nLocal5))->n00 = 0;
        }
        sub_0000000144B29C90(pArg2);
        char nLocal6 = ((Object_144B28AE0*)pArg2->n00)->n00;
        if (nLocal6 != 39 && nLocal6 != 34)
        {
            sub_0000000144B3EF80((void*)"expected ' or \"", (void*)pArg2->n00);
#line 2278 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
            D2_ASSERT_TEXT(false, "0");
        }
        ++pArg2->n00;
        void* pLocal7 = (void*)pArg2->n00;
        int nLocal8 = 0;
        sub_0000000144B2DAF0((Object_144B2DAF0*)pLocal3, pLocal7, (void*)((char*)(nLocal6 == 39 ? sub_0000000144B2A350(pArg2) : sub_0000000144B29CF0(pArg2)) - (char*)pLocal7));
        if (((Object_144B28AE0*)pArg2->n00)->n00 != nLocal6)
        {
            sub_0000000144B3EF80((void*)"expected ' or \"", (void*)pArg2->n00);
#line 2294 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
            D2_ASSERT_TEXT(false, "0");
        }
        ++pArg2->n00;
        if (true)
        {
            void* pLocal9 = sub_0000000144B2DB30(pLocal3);
            unsigned long long nLocal10 = (unsigned long long)sub_0000000144B2DB80((Object_144B2DB80*)pLocal3);
            ((Object_144B28AE0_4*)((char*)pLocal9 + nLocal10))->n00 = 0;
        }
        sub_0000000144B29C90(pArg2);
    }
}
