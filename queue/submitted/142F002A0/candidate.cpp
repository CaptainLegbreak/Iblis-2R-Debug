// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142F002A0;
struct Object_142F002A0_1;
struct Object_142F002A0_2;
struct Object_142F002A0_3;
struct Object_142F002A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x54];
    unsigned int n5C;                   // 0x5C
};
struct Object_142F002A0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_142F002A0_2
{
    int n00;                            // 0x00
};
struct Object_142F002A0_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
};

void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
namespace RenderTaskUploadStream { 
void* AllocPage(void*);   // 0x0000000142F006F0
}
void sub_0000000142F00920(void*, void*);   // 0x0000000142F00920

// 0x0000000142F002A0
void* sub_0000000142F002A0(Object_142F002A0* pArg1, Object_142F002A0_3* pArg2, unsigned int nArg3, int nArg4, void* pArg5)
{
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_upload_stream.cpp"
    D2_ASSERT_TEXT(nArg3 < pArg1->n5C, "size < m_pageSize");
    Object_142F002A0_1* pLocal1 = (Object_142F002A0_1*)pArg1->p00;
    unsigned int nLocal2 = 0;
    if (pLocal1)
    {
        nLocal2 = pLocal1->n18;
        unsigned int nLocal3 = nLocal2 + nArg4 - 1;
        nLocal2 = nLocal3 - nLocal3 % (unsigned int)nArg4;
    }
    if (!pLocal1 || nLocal2 + ((Object_142F002A0_2*)sub_0000000140547730(&nArg3, &pArg5))->n00 > pArg1->n5C)
    {
        pLocal1 = (Object_142F002A0_1*)RenderTaskUploadStream::AllocPage(pArg1);
        if (!pLocal1)
        {
            pArg2->p00 = 0;
            pArg2->p08 = 0;
            pArg2->n10 = 0;
            pArg2->n14 = 0;
            return pArg2;
        }
        if (pArg1->p00)
        {
            sub_0000000142F00920(pArg1, pArg1->p00);
        }
        pArg1->p00 = pLocal1;
        nLocal2 = 0;
    }
    pLocal1->n18 = nLocal2 + nArg3;
    pArg2->p00 = pLocal1->p10;
    pArg2->p08 = (char*)pLocal1->p20 + nLocal2;
    pArg2->n10 = nLocal2;
    pArg2->n14 = nArg3;
    return pArg2;
}
