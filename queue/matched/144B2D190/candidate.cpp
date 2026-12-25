// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B2D140;
struct Object_144B2D190;
struct Object_144B2D190_1;
struct Object_144B2D190
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x30];
    void* p58;                          // 0x58
};
struct Object_144B2D190_1
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};

bool sub_0000000144B27190(void*, void*, void*, void*, unsigned char);   // 0x0000000144B27190
void* sub_0000000144B27610(void*);   // 0x0000000144B27610
void* sub_0000000144B2D0F0(void**);   // 0x0000000144B2D0F0
void* sub_0000000144B2D140(Object_144B2D140*);   // 0x0000000144B2D140

// 0x0000000144B2D190
void* sub_0000000144B2D190(Object_144B2D190* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
#line 1012 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
    D2_ASSERT_TEXT(pArg1->p20, "this->m_parent");
    if (pArg2)
    {
        if (!pArg3)
        {
            pArg3 = sub_0000000144B27610(pArg2);
        }
        Object_144B2D190_1* pLocal1 = (Object_144B2D190_1*)pArg1->p58;
        for (; pLocal1; pLocal1 = (Object_144B2D190_1*)pLocal1->p58)
        {
            void* pLocal2 = sub_0000000144B2D140((Object_144B2D140*)pLocal1);
            void* pLocal3 = sub_0000000144B2D0F0((void**)pLocal1);
            if (sub_0000000144B27190(pLocal3, pLocal2, pArg2, pArg3, nArg4))
            {
                return pLocal1;
            }
        }
        return 0;
    }
    else
    {
        return pArg1->p58;
    }
}
