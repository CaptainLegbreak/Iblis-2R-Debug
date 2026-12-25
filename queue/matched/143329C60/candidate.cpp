// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143329C60;
struct Object_143329C60
{
    void sub_0000000143329C60(void* pArg2);
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    unsigned char m_recording;              // 0x24
};

void sub_000000014333FC10(void*);   // 0x000000014333FC10
void* sub_0000000143341230(void*);   // 0x0000000143341230

// 0x0000000143329C60
void Object_143329C60::sub_0000000143329C60(void* pArg2)
{
    sub_000000014333FC10(this);
    this->p00 = pArg2;
    void* pLocal1 = sub_0000000143341230(this->p00);
    this->p08 = pLocal1;
    this->p10 = pLocal1;
    this->p18 = pLocal1;
    this->n20 = 0;
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\replay.h"
    D2_ASSERT(!m_recording);
    this->m_recording = 1;
}
