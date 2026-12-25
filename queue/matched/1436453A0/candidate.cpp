// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_1436453A0;
struct Object_1436453A0
{
    int sub_00000001436453A0(void* pArg2, unsigned int nArg3);
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    long long n18;                          // 0x18
    int m_bufferedRecordCount;              // 0x20
};

int sub_0000000143640350(void*, void*, void*, int);   // 0x0000000143640350
int sub_00000001436451C0(void*);   // 0x00000001436451C0

// 0x00000001436453A0
int Object_1436453A0::sub_00000001436453A0(void* pArg2, unsigned int nArg3)
{
    int nLocal1 = 0;
    if (this->m_bufferedRecordCount + nArg3 > 0x2710)
    {
        nLocal1 = sub_00000001436451C0(this);
        if (nLocal1 != 0)
            return nLocal1;
    }
    unsigned int nLocal2 = nArg3 * 18;
    if (nArg3 > 0x2710)
    {
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
        D2_ASSERT(m_bufferedRecordCount == 0);
        nLocal1 = sub_0000000143640350(this->p08, (void*)"buffered records", pArg2, nLocal2);
        return nLocal1;
    }
    memcpy((void*)this->n18, pArg2, nLocal2);
    this->n18 = (unsigned long long)nLocal2 + this->n18;
    this->m_bufferedRecordCount = this->m_bufferedRecordCount + nArg3;
    return nLocal1;
}
