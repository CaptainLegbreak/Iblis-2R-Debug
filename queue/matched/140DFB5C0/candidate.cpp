// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140DFB5C0;
struct Object_140DFB5C0_1;
struct Object_140DFB5C0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140DFB5C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_0000000140DF9530(void*, short, void*, void*);   // 0x0000000140DF9530
void sub_0000000140DF9660(void*, unsigned short, void*);   // 0x0000000140DF9660
void sub_0000000140E00EC0(void*);   // 0x0000000140E00EC0
void* sub_0000000140E00F20(void*);   // 0x0000000140E00F20

// 0x0000000140DFB5C0
void sub_0000000140DFB5C0(void* pArg1, unsigned short nArg2, Object_140DFB5C0_1* pArg3)
{
    Object_140DFB5C0* pLocal1 = (Object_140DFB5C0*)sub_0000000140E00F20(&pArg3->n18);
    int nLocal2 = 0;
    int nLocal3;
    int nLocal4;
    int nLocal5 = sub_0000000140DF9530(pArg1, nArg2, &nLocal3, &nLocal4);
#line 901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(nLocal5 != -1, "LastOffset != -1");
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        if (pLocal1[nLocal6].n0C != 0 && pLocal1[nLocal6].n08 == 0)
            ++nLocal2;
    }
    if (nLocal2 == 0)
    {
        sub_0000000140E00EC0(&pArg3->n18);
        sub_0000000140DF9660(pArg1, nArg2, pArg3);
    }
}
