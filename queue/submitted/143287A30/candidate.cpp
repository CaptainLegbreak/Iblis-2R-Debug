// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143287A30;
struct Object_1432C5080;
struct Object_143287A30
{
    void sub_0000000143287A30();
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x28];
    void* p38;                              // 0x38
    char _unk0x40[0x58];
    void* m_dataAllocated;                  // 0x98
    char _unk0xA0[0x28];
    unsigned char nC8;                      // 0xC8
};

extern char g_000000014818F3E8[];   // 0x000000014818F3E8
extern char g_000000014818F428[];   // 0x000000014818F428
void sub_0000000143288150(void*);   // 0x0000000143288150
void sub_00000001432886A0(void*, void*);   // 0x00000001432886A0
void sub_00000001432C5080(Object_1432C5080*);   // 0x00000001432C5080
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143287A30
void Object_143287A30::sub_0000000143287A30()
{
    this->p00 = g_000000014818F3E8;
    this->p08 = g_000000014818F428;
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\memory_allocator.cpp"
    D2_ASSERT(m_dataAllocated == 0);
    sub_00000001432886A0(&this->nC8, this->p38);
    sub_00000001432C5080((Object_1432C5080*)(&this->p08));
    sub_0000000143288150(this);
}
