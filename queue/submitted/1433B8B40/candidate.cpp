// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef int (*Fn_1433B8B40)(void*, void*);
struct Object_1433B8B40;
struct Object_1433B8B40
{
    unsigned char sub_00000001433B8B40(void* pArg2, void* pArg3);
    char _unk0x00[0x28];
    Fn_1433B8B40 m_DXCreateContextHandle;   // 0x28
    char _unk0x30[0x110];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x97];
    void* p1D8;                             // 0x1D8
};

void sub_00000001433BB020(void*, int);   // 0x00000001433BB020

// 0x00000001433B8B40
unsigned char Object_1433B8B40::sub_00000001433B8B40(void* pArg2, void* pArg3)
{
    if (this->p1D8)
    {
#line 480 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\vendor\\nvidia\\nvidia_aftermath.cpp"
        D2_ASSERT(m_DXCreateContextHandle != nullptr);
        int nLocal1 = this->m_DXCreateContextHandle(pArg2, pArg3);
        if ((nLocal1 & 0xFFF00000) == 0xBAD00000)
            sub_00000001433BB020(&this->n140, nLocal1);
    }
    return 1;
}
