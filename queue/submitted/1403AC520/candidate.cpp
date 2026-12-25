// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403AC520;
struct Object_1403AC520
{
    void sub_00000001403AC520();
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    unsigned long long m_size;              // 0x18
};

void* sub_00000001403AA5F0(void*, unsigned char);   // 0x00000001403AA5F0
void* sub_00000001403AC100(void*, void*);   // 0x00000001403AC100

// 0x00000001403AC520
void Object_1403AC520::sub_00000001403AC520()
{
#line 850 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\deque.h"
    D2_ASSERT(m_size > 0);
    void* pLocal1 = sub_00000001403AC100(this, (void*)this->n10);
    unsigned char nLocal2;
    sub_00000001403AA5F0(pLocal1, nLocal2);
    --this->m_size;
    ++this->n10;
}
