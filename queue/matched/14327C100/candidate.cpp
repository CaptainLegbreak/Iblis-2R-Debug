// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    pmMaxFrameCount = 3,
};
struct Object_14327C100;
struct Object_14327C100
{
    void sub_000000014327C100(void* pArg2, int nArg3, unsigned int nArg4);
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4C];
    unsigned int m_frameCount;              // 0x5C
    int n60;                                // 0x60
};

// 0x000000014327C100
void Object_14327C100::sub_000000014327C100(void* pArg2, int nArg3, unsigned int nArg4)
{
    this->p08 = pArg2;
    this->n60 = nArg3;
    this->m_frameCount = nArg4;
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\streaming_engine.cpp"
    D2_ASSERT(m_frameCount <= pmMaxFrameCount);
}
