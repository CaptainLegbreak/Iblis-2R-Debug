// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418FCF60;
struct Object_1418FCF60_1;
struct Object_1418FCF60_2;
struct Object_1418FCF60_2
{
    char _unk0x00[0x20];
    Object_1418FCF60_2* p20;                // 0x20
    char _unk0x28[0x38];
    int n60;                                // 0x60
    int n64;                                // 0x64
};
struct Object_1418FCF60_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x8];
};
struct Object_1418FCF60
{
    char _unk0x00[0x8];
    Object_1418FCF60_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x34];
    Object_1418FCF60_2* p48;                // 0x48
    char _unk0x50[0xC50];
    int nCA0;                               // 0xCA0
};

void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_00000001418F61D0(void*);   // 0x00000001418F61D0

// 0x00000001418FCF60
void sub_00000001418FCF60(Object_1418FCF60* pArg1)
{
    int vertexCount = 0;
    int halfEdgeCount = 0;
    int faceCount = 0;
    for (int nLocal1 = 0; nLocal1 < pArg1->n10; ++nLocal1)
    {
        pArg1->p08[nLocal1].n44 = 0;
    }
    for (Object_1418FCF60_2* pLocal2 = pArg1->p48; pLocal2; pLocal2 = pLocal2->p20)
    {
        if (pArg1->nCA0 == -1)
        {
#line 1730 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT(pLocal2->n64 == 0, "face->m_state == dmHullFace::e_normal");
        }
        else
        {
#line 1734 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT(pLocal2->n64 == 0 || pLocal2->n64 == 2, "face->m_state == dmHullFace::e_normal || face->m_state == dmHullFace::e_visible");
        }
        sub_00000001418F61D0(pLocal2);
        halfEdgeCount += pLocal2->n60;
        ++faceCount;
    }
    for (int nLocal3 = 0; nLocal3 < pArg1->n10; ++nLocal3)
    {
        int nLocal4 = pArg1->p08[nLocal3].n44;
        if (0)
            sub_0000000140DFE360(&nLocal4);
#line 1746 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(nLocal4 == 0 || nLocal4 > 2, "count == 0 || 2 < count");
        vertexCount += pArg1->p08[nLocal3].n44 > 0 ? 1 : 0;
    }
#line 1751 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT((halfEdgeCount & 1) == 0);
    int edgeCount = halfEdgeCount / 2;
#line 1753 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT(vertexCount - edgeCount + faceCount == 2);
}
