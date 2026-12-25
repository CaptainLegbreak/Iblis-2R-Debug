// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418B2140;
struct Object_1418B2140_1;
struct Object_1418B2140_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1418B2140
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    unsigned char n30;                      // 0x30
};

int sub_00000001418B20B0(void*, void*);   // 0x00000001418B20B0

// 0x00000001418B2140
void sub_00000001418B2140(Object_1418B2140* pArg1, long long nArg2, int nArg3, void* pArg4)
{
    int nLocal1 = (int)((nArg2 - (long long)(&pArg1->n30)) / 40);
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\broad_phase.h"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < 4, "0 <= type && type < dm_proxyTypeCount");
    int nLocal2 = nArg3 << 2 | nLocal1;
    if (nLocal2 == pArg1->n20)
        return;
    Object_1418B2140_1 tLocal3;
    if (nLocal2 < pArg1->n20)
    {
        tLocal3.n00 = nLocal2;
        tLocal3.n04 = pArg1->n20;
    }
    else
    {
        tLocal3.n00 = pArg1->n20;
        tLocal3.n04 = nLocal2;
    }
    void* pLocal4 = &pArg1->n10;
    sub_00000001418B20B0(pLocal4, &tLocal3);
}
