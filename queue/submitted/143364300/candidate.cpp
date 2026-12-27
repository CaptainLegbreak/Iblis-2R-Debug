// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143364300;
struct Object_143364300
{
    void* sub_0000000143364300(void* pArg2);
    char _unk0x00[0x30];
    unsigned char m_recording;              // 0x30
};

namespace pm_dx12 { namespace BundleCmdList {
void* CloseBundle(void*, void*);   // 0x00000001433C5CB0
// iblis: differs this caller does not show the class behind the pointer
} }

// 0x0000000143364300
void* Object_143364300::sub_0000000143364300(void* pArg2)
{
#line 7230 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT(m_recording);
    this->m_recording = 0;
    pm_dx12::BundleCmdList::CloseBundle((char*)this - 32, pArg2);
    return pArg2;
}
