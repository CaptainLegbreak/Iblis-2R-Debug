// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141902FE0;
struct Object_141902FE0_1;
struct Object_141902FE0_1
{
    int n00;                                // 0x00
    float f04;                              // 0x04
};
struct Object_141902FE0
{
    void* sub_0000000141902FE0(int nArg2);
    Object_141902FE0_1** p00;               // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    unsigned char m_made;                   // 0x10
};

void sub_0000000141903330(void*, int, float);   // 0x0000000141903330

// 0x0000000141902FE0
void* Object_141902FE0::sub_0000000141902FE0(int nArg2)
{
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT(m_made == true);
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < this->n0C, "0 <= index && index < m_count");
    Object_141902FE0_1* pLocal1 = this->p00[nArg2];
    --this->n0C;
    if (this->n0C == 0 || nArg2 == this->n0C)
    {
        this->p00[this->n0C] = nullptr;
        return pLocal1;
    }
    this->p00[nArg2] = this->p00[this->n0C];
    this->p00[nArg2]->n00 = nArg2;
    float fLocal2 = this->p00[nArg2]->f04;
    this->p00[nArg2]->f04 = pLocal1->f04;
    sub_0000000141903330(this, nArg2, fLocal2);
    this->p00[this->n0C] = nullptr;
    pLocal1->n00 = -1;
    return pLocal1;
}
