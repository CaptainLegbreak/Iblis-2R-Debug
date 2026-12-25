// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B2C930;
struct Object_144B2C930_1;
struct Object_144B2CD50;
struct Object_144B2C930_1
{
    char _unk0x00[0x40];
    Object_144B2C930* p40;                  // 0x40
    Object_144B2C930* p48;                  // 0x48
};
struct Object_144B2C930
{
    char _unk0x00[0x20];
    Object_144B2C930_1* p20;                // 0x20
    Object_144B2C930* p28;                  // 0x28
    Object_144B2C930* p30;                  // 0x30
};

void* sub_0000000144B2CD50(Object_144B2CD50*, void*, void*, unsigned char);   // 0x0000000144B2CD50
void* sub_0000000144B2D2E0(void*);   // 0x0000000144B2D2E0

// 0x0000000144B2C930
void sub_0000000144B2C930(Object_144B2C930_1* pArg1, Object_144B2C930* pArg2)
{
#line 1225 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
    D2_ASSERT_TEXT(pArg2 && !sub_0000000144B2D2E0(pArg2), "attribute && !attribute->parent()");
    if (sub_0000000144B2CD50((Object_144B2CD50*)pArg1, nullptr, nullptr, 1))
    {
        pArg2->p28 = pArg1->p48;
        pArg1->p48->p30 = pArg2;
    }
    else
    {
        pArg2->p28 = nullptr;
        pArg1->p40 = pArg2;
    }
    pArg1->p48 = pArg2;
    pArg2->p20 = pArg1;
    pArg2->p30 = nullptr;
}
