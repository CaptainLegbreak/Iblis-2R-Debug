// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418A0400;
struct Object_1418A0400_1;
struct Object_1418A0400_1
{
    int n00;                                // 0x00
    char _unk0x04[0x1CC];
};
struct Object_1418A0400
{
    int sub_00000001418A0400();
    Object_1418A0400_1* p00;                // 0x00
    int m_count;                            // 0x08
    int m_capacity;                         // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418A0400
int Object_1418A0400::sub_00000001418A0400()
{
    if (this->n14 == -1)
    {
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
        D2_ASSERT(m_count == m_capacity);
        int nLocal1 = this->m_capacity / 2 + this->m_capacity;
        int nLocal2 = 2;
        int nLocal3 = *(int*)bcMax(&nLocal2, &nLocal1);
        Object_1418A0400_1* pLocal4 = (Object_1418A0400_1*)sub_00000001417D4D50((int)((long long)nLocal3 * 464), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h", 164, (void*)"dmPool<struct dmPrismaticJoint>::Allocate");
        memset(pLocal4, 0, (long long)nLocal3 * 464);
        memcpy(pLocal4, (const void*)this->p00, (long long)this->m_capacity * 464);
        this->n14 = this->m_capacity;
        for (int nLocal5 = this->m_capacity; nLocal5 < nLocal3 - 1; ++nLocal5)
        {
            pLocal4[nLocal5].n00 = nLocal5 + 1;
        }
        pLocal4[nLocal3 - 1].n00 = -1;
        FreeMemory_140727C50(this->p00);
        this->p00 = pLocal4;
        this->m_capacity = nLocal3;
    }
    int nLocal6 = this->n14;
    this->n14 = this->p00[nLocal6].n00;
    this->p00[nLocal6].n00 = nLocal6;
    ++this->m_count;
    int nLocal7 = nLocal6 + 1;
    this->n10 = *(int*)bcMax(&this->n10, &nLocal7);
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
    D2_ASSERT_TEXT(nLocal6 >= 0 && nLocal6 < this->m_capacity, "0 <= index && index < m_capacity");
    return nLocal6;
}
