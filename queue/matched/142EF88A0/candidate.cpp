// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142EF88A0;
struct Object_142EF88A0_1;
struct Object_142EF88A0_2;
struct Object_142EF88A0_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142EF88A0_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
};
struct Object_142EF88A0
{
    void sub_0000000142EF88A0();
    Object_142EF88A0_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* m_queryPool;                      // 0x10
    void* m_readbackBuffer;                 // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
};

void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC0490(void*, void*);   // 0x0000000142EC0490
void* sub_0000000142EFD2C0(void*);   // 0x0000000142EFD2C0
void sub_0000000142EFF890(void*, void*);   // 0x0000000142EFF890

// 0x0000000142EF88A0
void Object_142EF88A0::sub_0000000142EF88A0()
{
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\gpu_profiler.cpp"
    D2_ASSERT(m_queryPool != nullptr);
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\gpu_profiler.cpp"
    D2_ASSERT(m_readbackBuffer != nullptr);
    if (this->n28 != 0)
    {
        Object_142EF88A0_1 tLocal1;
        sub_0000000142EFD2C0(&tLocal1);
        tLocal1.n00 = this->n28;
        tLocal1.p08 = this->m_queryPool;
        void* pLocal2 = &this->n30;
        sub_0000000142EFF890(pLocal2, &tLocal1);
        this->m_queryPool = nullptr;
        this->n28 = 0;
    }
    else
    {
        void* pLocal3 = &this->p00->n348;
        sub_0000000142EC0490(pLocal3, this->m_queryPool);
        this->m_queryPool = nullptr;
    }
    void* pLocal4 = &this->p00->n348;
    sub_0000000142EC00B0(pLocal4, this->m_readbackBuffer);
    this->m_readbackBuffer = nullptr;
}
