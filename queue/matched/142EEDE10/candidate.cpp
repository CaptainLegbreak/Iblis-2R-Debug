// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EEDE10;
struct Object_142EEDE10
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x2024];
    unsigned char n2030;                // 0x2030
};

int sub_0000000142ED4770(void*, void*);   // 0x0000000142ED4770
void* sub_0000000142EE40C0(void*, void*);   // 0x0000000142EE40C0

// 0x0000000142EEDE10
void* sub_0000000142EEDE10(Object_142EEDE10* pArg1, void* pArg2)
{
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(pArg1->n08 == 2, "m_type == NodeType::DrawStats");
    void* pLocal2;
    int nLocal1 = sub_0000000142ED4770(pArg2, sub_0000000142EE40C0(&pLocal2, pArg1));
    if (nLocal1 != 1)
    {
        pArg1->n2030 = 1;
    }
    return pArg1;
}
