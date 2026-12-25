// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    pmMaxFrameCount = 3,
};
struct Object_143285B80;
struct Object_143285B80
{
    unsigned char sub_0000000143285B80(void* pArg2, unsigned int nArg3);
    void* m_device;                         // 0x00
    char _unk0x08[0x34];
    unsigned int m_frameCount;              // 0x3C
};

// 0x0000000143285B80
unsigned char Object_143285B80::sub_0000000143285B80(void* pArg2, unsigned int nArg3)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\destroy_queue.cpp"
    D2_ASSERT(m_device == nullptr);
    this->m_device = pArg2;
    this->m_frameCount = nArg3;
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\destroy_queue.cpp"
    D2_ASSERT(m_frameCount <= pmMaxFrameCount);
    return 1;
}
