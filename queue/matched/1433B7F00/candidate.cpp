// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef int (*Fn_1433B7F00)(void*);
struct Object_1433B7F00;
struct Object_1433B7F00
{
    void sub_00000001433B7F00(void* pArg2);
    char _unk0x00[0x30];
    Fn_1433B7F00 m_ReleaseContextHandle;    // 0x30
    char _unk0x38[0x108];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x97];
    void* p1D8;                             // 0x1D8
};

void sub_00000001433BB020(void*, int);   // 0x00000001433BB020

// 0x00000001433B7F00
void Object_1433B7F00::sub_00000001433B7F00(void* pArg2)
{
    if (this->p1D8)
    {
#line 542 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\vendor\\nvidia\\nvidia_aftermath.cpp"
        D2_ASSERT(m_ReleaseContextHandle != nullptr);
        int nLocal1 = this->m_ReleaseContextHandle(pArg2);
        if ((nLocal1 & 0xFFF00000) == 0xBAD00000)
            sub_00000001433BB020(&this->n140, nLocal1);
    }
}
