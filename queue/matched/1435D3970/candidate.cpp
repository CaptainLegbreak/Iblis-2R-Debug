// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1435D3970;
struct Object_1435D3970_1;
struct Object_1435D3970_1
{
    unsigned char an00[1];                  // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1435D3970
{
    bool sub_00000001435D3970(void* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned int* pArg6);
    char _unk0x00[0x30];
    long long n30;                          // 0x30
    unsigned int m_outBufferSize;           // 0x38
    char _unk0x3C[0x14];
    unsigned int m_currentOutputOffset;     // 0x50
};

bool sub_0000000143582980(void*, void*);   // 0x0000000143582980
bool sub_00000001435D31A0(void*, int);   // 0x00000001435D31A0

// 0x00000001435D3970
bool Object_1435D3970::sub_00000001435D3970(void* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned int* pArg6)
{
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp"
    D2_ASSERT(m_outBufferSize >= m_currentOutputOffset);
    bool bLocal1 = sub_0000000143582980(pArg2, pArg3);
    if (Byte(bLocal1) != Byte(0))
        return bLocal1;
    unsigned int nLocal2 = this->m_outBufferSize - this->m_currentOutputOffset;
    unsigned int nLocal3 = nArg5 + 1;
    if (nLocal2 < nLocal3)
    {
        int nLocal4 = nLocal3 - nLocal2;
        bLocal1 = sub_00000001435D31A0(this, nLocal4);
        if (Byte(bLocal1) != Byte(0))
            return bLocal1;
    }
    Object_1435D3970_1* pLocal5 = (Object_1435D3970_1*)((unsigned long long)this->m_currentOutputOffset + this->n30);
    pLocal5->an00[0] = 78;
    memcpy(&pLocal5->n01, pArg4, (unsigned long long)(unsigned int)nArg5);
    *pArg6 = nLocal3;
    return false;
}
