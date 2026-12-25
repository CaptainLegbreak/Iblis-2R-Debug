// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstddef>
#include "D2Assert.h"

struct Object_1418614A0;
struct Object_1418614A0
{
    void sub_00000001418614A0(int capacity);
    char _unk0x00[0x18];
    int* m_table;                           // 0x18
    int n20;                                // 0x20
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void sub_0000000141860DE0(void*, int);   // 0x0000000141860DE0

// 0x00000001418614A0
void Object_1418614A0::sub_00000001418614A0(int capacity)
{
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\table.h"
    D2_ASSERT(m_table == NULL);
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\table.h"
    D2_ASSERT(capacity > 0);
    if (capacity & capacity - 1)
    {
        int nLocal1 = capacity;
        nLocal1 |= nLocal1 >> 1;
        nLocal1 |= nLocal1 >> 2;
        nLocal1 |= nLocal1 >> 4;
        nLocal1 |= nLocal1 >> 8;
        nLocal1 |= nLocal1 >> 16;
        this->n20 = nLocal1 + 1;
    }
    else
        this->n20 = capacity;
    this->m_table = (int*)sub_00000001417D4D50((int)((long long)this->n20 << 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\table.h", 133, (void*)"dmTable<struct dmHashEdge,unsigned int>::Initialize");
    for (int nLocal2 = 0; nLocal2 < this->n20; ++nLocal2)
    {
        this->m_table[nLocal2] = -1;
    }
    Object_1418614A0* pLocal3 = this;
    sub_0000000141860DE0(pLocal3, this->n20);
}
