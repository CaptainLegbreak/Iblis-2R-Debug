// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B2CA40;
struct Object_144B2CA40_1;
struct Object_144B2CE50;
struct Object_144B2CA40_1
{
    char _unk0x00[0x30];
    Object_144B2CA40* p30;                  // 0x30
    Object_144B2CA40* p38;                  // 0x38
};
struct Object_144B2CA40
{
    char _unk0x00[0x20];
    Object_144B2CA40_1* p20;                // 0x20
    char _unk0x28[0x28];
    Object_144B2CA40* p50;                  // 0x50
    Object_144B2CA40* p58;                  // 0x58
};

void* sub_0000000144B2CE50(Object_144B2CE50*, void*, void*, unsigned char);   // 0x0000000144B2CE50
void* sub_0000000144B2D2E0(void*);   // 0x0000000144B2D2E0
int sub_0000000144B2DA90(void*);   // 0x0000000144B2DA90

// 0x0000000144B2CA40
void sub_0000000144B2CA40(Object_144B2CA40_1* pArg1, Object_144B2CA40* pArg2)
{
#line 1105 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
    D2_ASSERT_TEXT(pArg2 && !sub_0000000144B2D2E0(pArg2) && sub_0000000144B2DA90(pArg2), "child && !child->parent() && child->type() != node_document");
    if (sub_0000000144B2CE50((Object_144B2CE50*)pArg1, nullptr, nullptr, 1))
    {
        pArg2->p50 = pArg1->p38;
        pArg1->p38->p58 = pArg2;
    }
    else
    {
        pArg2->p50 = nullptr;
        pArg1->p30 = pArg2;
    }
    pArg1->p38 = pArg2;
    pArg2->p20 = pArg1;
    pArg2->p58 = nullptr;
}
