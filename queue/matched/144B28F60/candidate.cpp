// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B277C0;
struct Object_144B28580;
struct Object_144B2CA40;
struct Object_144B2CA40_1;
struct Object_144B2D140;
struct Object_144B28F60;
struct Object_144B28F60_1;
struct Object_144B28F60
{
    unsigned long long n00;             // 0x00
};
struct Object_144B28F60_1
{
    char n00;                           // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};

bool sub_0000000144B27190(unsigned long long, unsigned long long, unsigned long long, void*, unsigned char);   // 0x0000000144B27190
bool sub_0000000144B277C0(Object_144B277C0*, Object_144B2CA40_1*, bool**, bool*);   // 0x0000000144B277C0
void* sub_0000000144B28580(void*, Object_144B28580*);   // 0x0000000144B28580
void sub_0000000144B29B10(void*);   // 0x0000000144B29B10
void sub_0000000144B29C90(void*);   // 0x0000000144B29C90
void sub_0000000144B2CA40(Object_144B2CA40_1*, Object_144B2CA40*);   // 0x0000000144B2CA40
void* sub_0000000144B2D0F0(void**);   // 0x0000000144B2D0F0
void* sub_0000000144B2D140(Object_144B2D140*);   // 0x0000000144B2D140
void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B28F60
void sub_0000000144B28F60(void* pArg1, Object_144B28F60* pArg2, void* pArg3)
{
    while (true)
    {
        void* pLocal1 = (void*)pArg2->n00;
        sub_0000000144B29C90(pArg2);
        unsigned char nLocal2 = (unsigned char)((Object_144B28F60_1*)pArg2->n00)->n00;
    after_data_node:
        {
            switch (nLocal2)
            {
            case 60:
            {
                if ((char)((unsigned char*)((void*)pArg2->n00))[1] == 47)
                {
                    pArg2->n00 += 2;
                    if (false)
                    {
                        void* pLocal3 = (void*)pArg2->n00;
                        sub_0000000144B29B10(pArg2);
                        void* pLocal4 = (void*)(pArg2->n00 - (long long)pLocal3);
                        void* pLocal5 = sub_0000000144B2D140((Object_144B2D140*)pArg3);
                        void* pLocal6 = sub_0000000144B2D0F0((void**)pArg3);
                        if (!sub_0000000144B27190((unsigned long long)pLocal6, (unsigned long long)pLocal5, (unsigned long long)pLocal3, pLocal4, 1))
                        {
                            sub_0000000144B3EF80((void*)"invalid closing tag name", (void*)pArg2->n00);
#line 2205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
                            D2_ASSERT_TEXT(false, "0");
                        }
                    }
                    else
                    {
                        sub_0000000144B29B10(pArg2);
                    }
                    sub_0000000144B29C90(pArg2);
                    if (((Object_144B28F60_1*)pArg2->n00)->n00 != 62)
                    {
                        sub_0000000144B3EF80((void*)"expected >", (void*)pArg2->n00);
#line 2215 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
                        D2_ASSERT_TEXT(false, "0");
                    }
                    ++pArg2->n00;
                    return;
                }
                else
                {
                    ++pArg2->n00;
                    void* pLocal7 = sub_0000000144B28580(pArg1, (Object_144B28580*)pArg2);
                    if (pLocal7)
                    {
                        sub_0000000144B2CA40((Object_144B2CA40_1*)pArg3, (Object_144B2CA40*)pLocal7);
                    }
                }
                break;
            }
            case 0:
                sub_0000000144B3EF80((void*)"unexpected end of data", (void*)pArg2->n00);
#line 2230 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
                D2_ASSERT_TEXT(false, "0");
            default:
                nLocal2 = (unsigned char)sub_0000000144B277C0((Object_144B277C0*)pArg1, (Object_144B2CA40_1*)pArg3, (bool**)pArg2, (bool*)pLocal1);
                goto after_data_node;
            }
        }
    }
}
