// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1410239D0;
struct Object_1410239D0
{
    char _unk0x00[0x320];
    int n320;                               // 0x320
};

void* sub_000000014101F060(void*, void*);   // 0x000000014101F060
void* sub_000000014101F1A0(void*, void*);   // 0x000000014101F1A0
void* sub_0000000141028510(void*);   // 0x0000000141028510
void* sub_00000001410299D0(void*);   // 0x00000001410299D0
void* sub_000000014102C1D0(void*);   // 0x000000014102C1D0

// 0x00000001410239D0
void sub_00000001410239D0(Object_1410239D0* pArg1, void* pArg2)
{
#line 771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\renderer.h"
    D2_ASSERT_TEXT(sub_000000014102C1D0(pArg2) == (void*)4, "values.size() == NumHistories");
    unsigned int nLocal1 = 0;
    void* pLocal2 = pArg2;
    float* pLocal3 = (float*)sub_0000000141028510(pLocal2);
    for (float* pLocal4 = (float*)sub_00000001410299D0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        float fLocal5 = *pLocal3;
        Object_1410239D0* pLocal6 = pArg1;
        void* pLocal7 = (void*)(unsigned long long)nLocal1;
        void* pLocal8 = sub_000000014101F1A0(pLocal6, pLocal7);
        ++nLocal1;
        void* pLocal9 = pLocal8;
        *(float*)sub_000000014101F060(pLocal9, (void*)(long long)pArg1->n320) = fLocal5;
    }
    int nLocal10 = pArg1->n320 + 1;
    pArg1->n320 = nLocal10;
    pArg1->n320 = (int)((unsigned long long)(long long)nLocal10 % 50);
}
