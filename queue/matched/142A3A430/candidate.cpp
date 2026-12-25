// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A3A430;
struct Object_142A3A430
{
    void sub_0000000142A3A430(void* pArg2);
    char _unk0x00[0x10];
    int m_blockCount;                       // 0x10
    char _unk0x14[0x1C];
    void* m_pBlockPool;                     // 0x30
};

// 0x0000000142A3A430
void Object_142A3A430::sub_0000000142A3A430(void* pArg2)
{
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
    D2_ASSERT(m_blockCount == 0 && !m_pBlockPool);
    this->m_pBlockPool = pArg2;
}
