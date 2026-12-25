// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142EF87B0;
struct Object_142EF87B0
{
    void sub_0000000142EF87B0(void** pArg2, int* pArg3);
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned int m_queryCount;              // 0x20
    unsigned int m_queryCapacity;           // 0x24
    int n28;                                // 0x28
};

void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
void sub_0000000142EF8330(void*, unsigned int);   // 0x0000000142EF8330

// 0x0000000142EF87B0
void Object_142EF87B0::sub_0000000142EF87B0(void** pArg2, int* pArg3)
{
    ++this->m_queryCount;
    if (this->m_queryCount > this->m_queryCapacity)
    {
        int nLocal1 = 1;
        int nLocal2 = this->m_queryCapacity << 1;
        int nLocal3 = *(int*)sub_0000000140547730(&nLocal2, &nLocal1);
        sub_0000000142EF8330(this, nLocal3);
    }
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\gpu_profiler.cpp"
    D2_ASSERT(m_queryCount <= m_queryCapacity);
    *pArg2 = this->p10;
    int nLocal4 = this->n28;
    ++this->n28;
    *pArg3 = nLocal4;
}
