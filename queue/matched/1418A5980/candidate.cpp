// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141832510;
struct Object_1418A7BE0;
struct Object_1418A7BE0
{
    Object_141832510* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    unsigned char n24;                      // 0x24
};
struct Object_141832510
{
    char _unk0x00[0x40];
};

bool bcAtomicCompareExchangeStrong(void*, void*, void*, int, int);   // 0x0000000140343890
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510
void sub_00000001418A7BE0(Object_1418A7BE0*, int);   // 0x00000001418A7BE0
void sub_00000001418A8A50(void*, int);   // 0x00000001418A8A50

// 0x00000001418A5980
void sub_00000001418A5980(Object_1418A7BE0* pArg1, int nArg2)
{
    int nLocal1 = 1;
    int nLocal2 = 0;
    if (0)
        sub_0000000140DFE360(&nLocal1);
    if (0)
        sub_0000000140DFE360(&nLocal2);
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(bcAtomicCompareExchangeStrong(&pArg1->n24, &nLocal2, &nLocal1, 0, 5) == true, "bcAtomicCompareExchangeStrong(m_threadCheck, zero, one, bcMemoryOrder::Relaxed) == true");
    if (nArg2 < 0 || pArg1->n08 <= nArg2 || !sub_0000000141832510(&pArg1->p00[nArg2]))
    {
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT(false);
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(bcAtomicCompareExchangeStrong(&pArg1->n24, &nLocal1, &nLocal2, 0, 5) == true, "bcAtomicCompareExchangeStrong(m_threadCheck, one, zero, bcMemoryOrder::Relaxed) == true");
        return;
    }
    sub_00000001418A8A50(pArg1, nArg2);
    sub_00000001418A7BE0(pArg1, nArg2);
    --pArg1->n18;
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(bcAtomicCompareExchangeStrong(&pArg1->n24, &nLocal1, &nLocal2, 0, 5) == true, "bcAtomicCompareExchangeStrong(m_threadCheck, one, zero, bcMemoryOrder::Relaxed) == true");
}
