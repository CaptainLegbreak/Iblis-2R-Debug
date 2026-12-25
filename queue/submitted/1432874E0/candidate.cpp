// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1432874E0;
struct Object_1432874E0
{
    void sub_00000001432874E0();
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x88];
    void* m_dataAllocated;                  // 0x98
};

extern char g_000000014818F388[];   // 0x000000014818F388
extern char g_000000014818F3C8[];   // 0x000000014818F3C8
void sub_0000000143288150(void*);   // 0x0000000143288150
void sub_00000001432C5080(void*);   // 0x00000001432C5080
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001432C6070(void*);   // 0x00000001432C6070

// 0x00000001432874E0
void Object_1432874E0::sub_00000001432874E0()
{
    this->p00 = g_000000014818F388;
    this->p08 = g_000000014818F3C8;
    sub_00000001432C6070(&this->p08);
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\memory_allocator.cpp"
    D2_ASSERT(m_dataAllocated == 0);
    sub_00000001432C5080(&this->p08);
    sub_0000000143288150(this);
}
