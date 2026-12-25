// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437A9E30;
struct Object_1437A9E30
{
    long long n00;                          // 0x00
    int an08[1];                            // 0x08
    char _unk0x0C[0x10];
    unsigned int n1C;                       // 0x1C
    unsigned char an20[1];                  // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                      // 0x58
};

void sub_00000001437A9FD0(void*, void*);   // 0x00000001437A9FD0
void sub_00000001437AA540(int*, int);   // 0x00000001437AA540
void sub_00000001437AA570(void**, void*);   // 0x00000001437AA570

// 0x00000001437A9E30
void sub_00000001437A9E30(Object_1437A9E30* pArg1, long long nArg2)
{
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\sha1.cpp"
    D2_ASSERT_TEXT((unsigned long long)pArg1->n1C < 64, "m_curlen < sizeof(m_buf)");
    pArg1->n00 = (unsigned long long)(pArg1->n1C << 3) + pArg1->n00;
    pArg1->an20[(unsigned long long)pArg1->n1C] = 128;
    ++pArg1->n1C;
    if (pArg1->n1C > 56)
    {
        while (pArg1->n1C < 64)
        {
            pArg1->an20[(unsigned long long)pArg1->n1C] = 0;
            ++pArg1->n1C;
        }
        sub_00000001437A9FD0(pArg1, pArg1->an20);
        pArg1->n1C = 0;
    }
    while (pArg1->n1C < 56)
    {
        pArg1->an20[(unsigned long long)pArg1->n1C] = 0;
        ++pArg1->n1C;
    }
    sub_00000001437AA570((void**)(&pArg1->n58), (void*)pArg1->n00);
    sub_00000001437A9FD0(pArg1, pArg1->an20);
    for (int nLocal1 = 0; nLocal1 < 5; ++nLocal1)
    {
        sub_00000001437AA540((int*)(nArg2 + (long long)(nLocal1 << 2)), pArg1->an08[nLocal1]);
    }
}
