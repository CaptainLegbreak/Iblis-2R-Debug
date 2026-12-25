// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437ABD90;
struct Object_1437ABD90
{
    long long n00;                          // 0x00
    int an08[1];                            // 0x08
    char _unk0x0C[0xC];
    unsigned int n18;                       // 0x18
    unsigned char an1C[1];                  // 0x1C
    char _unk0x1D[0x37];
    unsigned char n54;                      // 0x54
};

void sub_00000001437ABF30(void*, void*);   // 0x00000001437ABF30
void sub_00000001437AC3B0(void*, int);   // 0x00000001437AC3B0
void sub_00000001437AC3D0(void*, void*);   // 0x00000001437AC3D0

// 0x00000001437ABD90
void sub_00000001437ABD90(Object_1437ABD90* pArg1, long long nArg2)
{
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\md5.cpp"
    D2_ASSERT_TEXT((unsigned long long)pArg1->n18 < 64, "m_curlen < sizeof(m_buf)");
    pArg1->n00 = (unsigned long long)(pArg1->n18 << 3) + pArg1->n00;
    pArg1->an1C[(unsigned long long)pArg1->n18] = 128;
    ++pArg1->n18;
    if (pArg1->n18 > 56)
    {
        while (pArg1->n18 < 64)
        {
            pArg1->an1C[(unsigned long long)pArg1->n18] = 0;
            ++pArg1->n18;
        }
        sub_00000001437ABF30(pArg1, pArg1->an1C);
        pArg1->n18 = 0;
    }
    while (pArg1->n18 < 56)
    {
        pArg1->an1C[(unsigned long long)pArg1->n18] = 0;
        ++pArg1->n18;
    }
    sub_00000001437AC3D0(&pArg1->n54, (void*)pArg1->n00);
    sub_00000001437ABF30(pArg1, pArg1->an1C);
    for (int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        sub_00000001437AC3B0((void*)(nArg2 + (long long)(nLocal1 << 2)), pArg1->an08[nLocal1]);
    }
}
