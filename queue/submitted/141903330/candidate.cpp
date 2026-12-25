// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419029B0;
struct Object_141903330;
struct Object_141903330
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_1419029B0
{
    void sub_0000000141903330(int nArg2, float key);
    Object_141903330** p00;                 // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    unsigned char m_made;                   // 0x10
};

bool bcIsFinite(float);   // 0x0000000141803290
void sub_0000000141902130(void*, int, float);   // 0x0000000141902130
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419029B0(Object_1419029B0*, int, float);   // 0x00000001419029B0

// 0x0000000141903330
void Object_1419029B0::sub_0000000141903330(int nArg2, float key)
{
#line 175 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT(bcIsFinite(key));
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT(m_made == true);
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < this->n0C, "0 <= index && index < m_count");
    if (this->p00[nArg2]->f04 > key)
    {
        sub_0000000141902130(this, nArg2, key);
        return;
    }
    if (key > this->p00[nArg2]->f04)
        sub_00000001419029B0(this, nArg2, key);
}
