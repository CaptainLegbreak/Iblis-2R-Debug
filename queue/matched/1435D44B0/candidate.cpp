// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1435D44B0;
struct Object_1435D44B0
{
    bool sub_00000001435D44B0(void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5, unsigned int* pArg6);
    char _unk0x00[0x30];
    long long n30;                          // 0x30
    unsigned int m_outBufferSize;           // 0x38
    char _unk0x3C[0x14];
    unsigned int m_currentOutputOffset;     // 0x50
};

bool sub_0000000143582980(void*, void*);   // 0x0000000143582980
bool sub_00000001435D31A0(void*, int);   // 0x00000001435D31A0

// 0x00000001435D44B0
bool Object_1435D44B0::sub_00000001435D44B0(void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5, unsigned int* pArg6)
{
#line 684 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp"
    D2_ASSERT(m_outBufferSize >= m_currentOutputOffset);
    bool bLocal1 = sub_0000000143582980(pArg2, pArg3);
    if (Byte(bLocal1) != Byte(0))
        return bLocal1;
    unsigned int nLocal2 = this->m_outBufferSize - this->m_currentOutputOffset;
    unsigned int nLocal3 = nArg5;
    if (nLocal2 < nLocal3)
    {
        int nLocal4 = nLocal3 - nLocal2;
        bLocal1 = sub_00000001435D31A0(this, nLocal4);
        if (Byte(bLocal1) != Byte(0))
            return bLocal1;
    }
    long long nLocal5 = (unsigned long long)this->m_currentOutputOffset + this->n30;
    memcpy((void*)nLocal5, pArg4, nArg5);
    *pArg6 = nLocal3;
    return false;
}
