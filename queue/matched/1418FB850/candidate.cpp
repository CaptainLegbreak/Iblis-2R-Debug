// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418FB850;
struct Object_1418FB850_1;
struct Object_1418FB850_2;
struct Object_1418FB850_2
{
    char _unk0x00[0x48];
    Object_1418FB850* p48;                  // 0x48
    char _unk0x50[0xC10];
    Object_1418FB850* pC60;                 // 0xC60
};
struct Object_1418FB850_1
{
    char _unk0x00[0x20];
    Object_1418FB850* p20;                  // 0x20
};
struct Object_1418FB850
{
    char _unk0x00[0x18];
    Object_1418FB850_1* p18;                // 0x18
    Object_1418FB850* p20;                  // 0x20
    char _unk0x28[0x3C];
    int n64;                                // 0x64
};

void sub_00000001418F5670(void*);   // 0x00000001418F5670

// 0x00000001418FB850
void sub_00000001418FB850(Object_1418FB850_2* pArg1, Object_1418FB850* pArg2)
{
#line 1028 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(pArg2->n64 != 1, "face->m_state != dmHullFace::e_discarded");
    sub_00000001418F5670(pArg2);
    if (pArg2->p18)
        pArg2->p18->p20 = pArg2->p20;
    if (pArg2->p20)
        pArg2->p20->p18 = pArg2->p18;
    if (pArg2 == pArg1->p48)
        pArg1->p48 = pArg2->p20;
    pArg2->p18 = nullptr;
    pArg2->p20 = pArg1->pC60;
    pArg1->pC60 = pArg2;
    pArg2->n64 = 1;
}
