// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418FC120;
struct Object_1418FC120_1;
struct Object_1418FC120_2;
struct Object_1418FC120_2
{
    char _unk0x00[0x20];
    Object_1418FC120_1* p20;                // 0x20
};
struct Object_1418FC120_1
{
    char _unk0x00[0x18];
    Object_1418FC120_2* p18;                // 0x18
    Object_1418FC120_1* p20;                // 0x20
    char _unk0x28[0x3C];
    int n64;                                // 0x64
};
struct Object_1418FC120
{
    char _unk0x00[0x48];
    Object_1418FC120_1* p48;                // 0x48
    char _unk0x50[0x808];
    Object_1418FC120_1* ap858[1];           // 0x858
    char _unk0x860[0x3F8];
    int nC58;                               // 0xC58
};

void sub_00000001418F5600(void*);   // 0x00000001418F5600
void sub_00000001418FAF30(void*, void*, void*);   // 0x00000001418FAF30

// 0x00000001418FC120
void sub_00000001418FC120(Object_1418FC120* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->nC58; ++nLocal1)
    {
        Object_1418FC120_1* pLocal2 = pArg1->ap858[nLocal1];
#line 1514 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(pLocal2->n64 == 2, "face->m_state == dmHullFace::e_visible");
        sub_00000001418FAF30(pArg1, pLocal2, nullptr);
        if (pLocal2->p18)
            pLocal2->p18->p20 = pLocal2->p20;
        if (pLocal2->p20)
            pLocal2->p20->p18 = pLocal2->p18;
        if (pLocal2 == pArg1->p48)
            pArg1->p48 = pLocal2->p20;
        sub_00000001418F5600(pLocal2);
        pArg1->ap858[nLocal1] = nullptr;
    }
}
