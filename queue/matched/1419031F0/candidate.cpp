// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1419031F0;
struct Object_1419031F0
{
    void sub_00000001419031F0(int nArg2);
    void** m_elements;                      // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char m_made;                   // 0x10
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50

// 0x00000001419031F0
void Object_1419031F0::sub_00000001419031F0(int nArg2)
{
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT(m_made == false);
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT(m_elements == nullptr);
    this->m_elements = (void**)sub_00000001417D4D50((int)((long long)nArg2 << 3), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h", 38, (void*)"dmMinHeap::SetCapacity");
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        this->m_elements[nLocal1] = nullptr;
    }
    this->n08 = nArg2;
    this->n0C = 0;
}
