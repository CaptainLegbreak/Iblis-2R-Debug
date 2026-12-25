// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418FC530;
struct Object_1418FC530_1;
struct Object_1418FC530_2;
struct Object_1418FC530_3;
struct Object_1418FC530_3
{
    char _unk0x00[0x8];
    Object_1418FC530_2* p08;                // 0x08
    char _unk0x10[0x10];
    Object_1418FC530_3* p20;                // 0x20
};
struct Object_1418FC530_2
{
    char _unk0x00[0x8];
    Object_1418FC530_1* p08;                // 0x08
    char _unk0x10[0x10];
    Object_1418FC530_2* p20;                // 0x20
};
struct Object_1418FC530_1
{
    char _unk0x00[0x20];
    Object_1418FC530_2* p20;                // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x24];
};
struct Object_1418FC530
{
    char _unk0x00[0x8];
    Object_1418FC530_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    char _unk0x28[0x14];
    int n3C;                                // 0x3C
    char _unk0x40[0x8];
    Object_1418FC530_3* p48;                // 0x48
};

// 0x00000001418FC530
void sub_00000001418FC530(Object_1418FC530* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n10; ++nLocal1)
    {
        pArg1->p08[nLocal1].n28 = -1;
        pArg1->p08[nLocal1].p20 = nullptr;
    }
    pArg1->n24 = 0;
    pArg1->n3C = 0;
    for (Object_1418FC530_3* pLocal2 = pArg1->p48; pLocal2; pLocal2 = pLocal2->p20)
    {
        Object_1418FC530_2* pLocal3 = pLocal2->p08;
        do
        {
            pLocal3->p08->p20 = pLocal3;
            pLocal3 = pLocal3->p20;
            ++pArg1->n3C;
        } while (pLocal3 != pLocal2->p08);
        ++pArg1->n24;
    }
    int nLocal4 = 0;
    for (int nLocal5 = 0; nLocal5 < pArg1->n10; ++nLocal5)
    {
        if (pArg1->p08[nLocal5].p20)
        {
            pArg1->p08[nLocal5].n28 = nLocal4;
            ++nLocal4;
        }
    }
    for (Object_1418FC530_3* pLocal6 = pArg1->p48; pLocal6; pLocal6 = pLocal6->p20)
    {
        Object_1418FC530_2* pLocal7 = pLocal6->p08;
        do
        {
            int nLocal8 = pLocal7->p08->n28;
#line 1691 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT(nLocal8 >= 0 && nLocal8 < pArg1->n10, "0 <= index && index < m_vertexCount");
            pLocal7->p08 = &pArg1->p08[nLocal8];
            pLocal7 = pLocal7->p20;
        } while (pLocal7 != pLocal6->p08);
    }
    for (int i = 0; i < pArg1->n10; ++i)
    {
        int index = pArg1->p08[i].n28;
        if (index >= 0)
        {
#line 1703 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT(index <= i);
            pArg1->p08[index] = pArg1->p08[i];
        }
    }
    pArg1->n10 = nLocal4;
}
