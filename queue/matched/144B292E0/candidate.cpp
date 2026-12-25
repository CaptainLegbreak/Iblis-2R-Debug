// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B2D0B0;
struct Object_144B2D140;
struct Object_144B2DAF0;
struct Object_144B2DB80;
struct Object_144B292E0;
struct Object_144B292E0_1;
struct Object_144B292E0_2;
struct Object_144B292E0_3;
struct Object_144B292E0_4;
struct Object_144B292E0
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_144B292E0_1
{
    unsigned long long n00;             // 0x00
};
struct Object_144B292E0_2
{
    char n00;                           // 0x00
};
struct Object_144B292E0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_144B292E0_4
{
    unsigned char n00;                  // 0x00
};

void sub_0000000144B29B10(void*);   // 0x0000000144B29B10
void sub_0000000144B29C90(void*);   // 0x0000000144B29C90
void* sub_0000000144B2C720(void*, int, void*, void*, void*, void*);   // 0x0000000144B2C720
void sub_0000000144B2D0B0(Object_144B2D0B0*, void*, void*);   // 0x0000000144B2D0B0
void* sub_0000000144B2D0F0(void**);   // 0x0000000144B2D0F0
void* sub_0000000144B2D140(Object_144B2D140*);   // 0x0000000144B2D140
void sub_0000000144B2DAF0(Object_144B2DAF0*, void*, void*);   // 0x0000000144B2DAF0
void* sub_0000000144B2DB30(void*);   // 0x0000000144B2DB30
void* sub_0000000144B2DB80(Object_144B2DB80*);   // 0x0000000144B2DB80
void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B292E0
void* sub_0000000144B292E0(Object_144B292E0* pArg1, Object_144B292E0_1* pArg2)
{
    if (false)
    {
        void* pLocal2 = &pArg1->n60;
        void* pLocal1 = sub_0000000144B2C720(pLocal2, 7, 0, 0, 0, 0);
        void* pLocal3 = (void*)pArg2->n00;
        sub_0000000144B29B10(pArg2);
        if ((void*)pArg2->n00 == pLocal3)
        {
            sub_0000000144B3EF80((void*)"expected PI target", (void*)pArg2->n00);
#line 1898 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
            D2_ASSERT_TEXT(false, "0");
        }
        sub_0000000144B2D0B0((Object_144B2D0B0*)pLocal1, pLocal3, (void*)(pArg2->n00 - (long long)pLocal3));
        sub_0000000144B29C90(pArg2);
        void* pLocal4 = (void*)pArg2->n00;
        while ((char)((unsigned char*)((void*)pArg2->n00))[0] != 63 || (char)((unsigned char*)((void*)pArg2->n00))[1] != 62)
        {
            if (!((Object_144B292E0_2*)pArg2->n00)->n00)
            {
                sub_0000000144B3EF80((void*)"unexpected end of data", (void*)pArg2->n00);
#line 1911 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
                D2_ASSERT_TEXT(false, "0");
            }
            ++pArg2->n00;
        }
        sub_0000000144B2DAF0((Object_144B2DAF0*)pLocal1, pLocal4, (void*)(pArg2->n00 - (long long)pLocal4));
        if (true)
        {
            void* pLocal5 = sub_0000000144B2D0F0((void**)pLocal1);
            unsigned long long nLocal6 = (unsigned long long)sub_0000000144B2D140((Object_144B2D140*)pLocal1);
            ((Object_144B292E0_3*)((char*)pLocal5 + nLocal6))->n00 = 0;
            void* pLocal7 = sub_0000000144B2DB30(pLocal1);
            unsigned long long nLocal8 = (unsigned long long)sub_0000000144B2DB80((Object_144B2DB80*)pLocal1);
            ((Object_144B292E0_4*)((char*)pLocal7 + nLocal8))->n00 = 0;
        }
        pArg2->n00 += 2;
        return pLocal1;
    }
    else
    {
        while ((char)((unsigned char*)((void*)pArg2->n00))[0] != 63 || (char)((unsigned char*)((void*)pArg2->n00))[1] != 62)
        {
            if (!((Object_144B292E0_2*)pArg2->n00)->n00)
            {
                sub_0000000144B3EF80((void*)"unexpected end of data", (void*)pArg2->n00);
#line 1934 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
                D2_ASSERT_TEXT(false, "0");
            }
            ++pArg2->n00;
        }
        pArg2->n00 += 2;
        return 0;
    }
}
