// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1432DFB50;
struct Object_1432DFB50
{
    void* sub_00000001432DFB50(void* pArg2);
    char _unk0x00[0x10];
    unsigned char m_recording;              // 0x10
};

void* sub_000000014101D360(void*, unsigned char);   // 0x000000014101D360
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432DFB50
void* Object_1432DFB50::sub_00000001432DFB50(void* pArg2)
{
#line 1377 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\null\\null_backend.cpp"
    D2_ASSERT(m_recording);
    this->m_recording = 0;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
