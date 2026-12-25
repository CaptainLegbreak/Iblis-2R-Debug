// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418595D0;
struct Object_1418595D0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418595D0
void sub_00000001418595D0(Object_1418595D0* pArg1)
{
    int nLocal1 = (pArg1->n08 >> 1) + pArg1->n08;
    int nLocal2 = 2;
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\array.h"
    D2_ASSERT_TEXT(*(int*)sub_00000001404AA3B0(&nLocal2, &nLocal1) > pArg1->n08, "bcMax(2, m_capacity + (m_capacity >> 1)) > m_capacity");
    int nLocal3 = (pArg1->n08 >> 1) + pArg1->n08;
    int nLocal4 = 2;
    pArg1->n08 = *(int*)sub_00000001404AA3B0(&nLocal4, &nLocal3);
    void* newData = sub_00000001417D4D50((int)((long long)pArg1->n08 * 64), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\array.h", 249, (void*)"dmArray<struct dmAttachmentBody>::ExpandCapacity");
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\array.h"
    D2_ASSERT(newData != nullptr);
    memcpy(newData, pArg1->p00, (long long)pArg1->n0C * 64);
    FreeMemory_140727C50(pArg1->p00);
    pArg1->p00 = newData;
}
