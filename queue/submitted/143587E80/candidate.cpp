// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143587E80;
struct Object_143587E80
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    long long n38;                          // 0x38
    int n40;                                // 0x40
};

extern long long g_000000014821FF30;   // 0x000000014821FF30
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
bool sub_000000014068DA30(void*, void*);   // 0x000000014068DA30
void* sub_00000001407553B0(long long*, long long);   // 0x00000001407553B0
void* sub_000000014358B3E0(void*, void*);   // 0x000000014358B3E0
bool sub_000000014358CAB0(long long, long long);   // 0x000000014358CAB0

// 0x0000000143587E80
void sub_0000000143587E80(Object_143587E80* pArg1, void* pArg2)
{
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    D2_ASSERT_TEXT(sub_0000000140388CF0(pArg1->n38, g_000000014821FF30), "entry.penaltyRemaining >= bcDuration_Zero");
    if (sub_000000014068DA30((void*)pArg1->n38, (void*)g_000000014821FF30))
        return;
    void* pLocal1 = sub_000000014068D970(pArg2, pArg1->p30);
    long long nLocal2 = *(long long*)sub_000000014358B3E0(&pLocal1, &pArg1->n38);
    sub_00000001407553B0(&pArg1->n38, nLocal2);
    if (sub_000000014358CAB0(pArg1->n38, g_000000014821FF30))
    {
        pArg1->n38 = g_000000014821FF30;
        pArg1->n40 = 0;
        return;
    }
    pArg1->p30 = pArg2;
}
