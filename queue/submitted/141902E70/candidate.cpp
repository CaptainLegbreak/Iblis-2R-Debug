// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141902E70;
struct Object_141902E70_1;
struct Object_141902E70_1
{
    int n00;                                // 0x00
    float f04;                              // 0x04
};
struct Object_141902E70
{
    void sub_0000000141902E70(Object_141902E70_1* pArg2, float key);
    Object_141902E70_1** p00;               // 0x00
    int m_capacity;                         // 0x08
    int m_count;                            // 0x0C
    unsigned char m_made;                   // 0x10
};

bool bcIsFinite(float);   // 0x0000000141803290

// 0x0000000141902E70
void Object_141902E70::sub_0000000141902E70(Object_141902E70_1* pArg2, float key)
{
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT(bcIsFinite(key));
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT(m_made == false);
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT(m_count < m_capacity);
    this->p00[this->m_count] = pArg2;
    this->p00[this->m_count]->n00 = this->m_count;
    this->p00[this->m_count]->f04 = key;
    ++this->m_count;
}
