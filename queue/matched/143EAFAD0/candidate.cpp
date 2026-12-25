// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EAFAD0;
struct Object_143EAFAD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
};

int sub_00000001437DE470(void*, int, int);   // 0x00000001437DE470
int sub_0000000143EAF8A0(void*, void*, void*);   // 0x0000000143EAF8A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143EAFAD0
int sub_0000000143EAFAD0(Object_143EAFAD0* pArg1, void* pArg2, int* pArg3, void* pArg4)
{
    *pArg3 = sub_0000000143EAF8A0(pArg1, pArg4, pArg2);
    unsigned int nLocal1;
    if (pArg1->n0C == 6 && pArg1->n08 & 2 || pArg1->n0C == 3 || pArg1->n0C == 4)
    {
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\GfxHash.cpp"
        D2_ASSERT_TEXT(pArg1->p30, "ptCelContext->tUnitInfo.pszFileName");
        nLocal1 = sub_00000001437DE470(pArg1->p30, 1, 0) + *pArg3;
    }
    else
        nLocal1 = pArg1->n1C + pArg1->n20 + pArg1->n24 + pArg1->n28 + pArg1->n2C + *pArg3;
    return (nLocal1 ^ nLocal1 >> 8 ^ nLocal1 >> 16 ^ nLocal1 >> 24) & 0x1FFF;
}
