// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1435D4890;
struct Object_1435D4890
{
    bool sub_00000001435D4890(void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6);
    char _unk0x00[0x30];
    long long n30;                          // 0x30
    unsigned int m_outBufferSize;           // 0x38
    char _unk0x3C[0x14];
    unsigned int m_currentOutputOffset;     // 0x50
};

bool sub_0000000143582B10(void*, void*, void*);   // 0x0000000143582B10
bool sub_00000001435CE3F0(void*, int, void*, int, int, void*);   // 0x00000001435CE3F0

// 0x00000001435D4890
bool Object_1435D4890::sub_00000001435D4890(void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
#line 786 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp"
    D2_ASSERT(m_outBufferSize >= m_currentOutputOffset);
    int nLocal1 = 0;
    bool bLocal2 = sub_0000000143582B10(pArg2, pArg3, &nLocal1);
    if (Byte(bLocal2) != Byte(0))
        return bLocal2;
    long long nLocal3 = (unsigned long long)this->m_currentOutputOffset + this->n30;
    int nLocal4 = this->m_outBufferSize - this->m_currentOutputOffset;
    bLocal2 = sub_00000001435CE3F0((void*)nLocal3, nLocal4, pArg4, nArg5, nLocal1, pArg6);
    return bLocal2;
}
