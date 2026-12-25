// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143648DA0;
struct Object_143648DA0_1;
struct Object_143648F20;
struct Object_143648DA0_1
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_143648DA0
{
    int sub_0000000143648DA0();
    Object_143648DA0_1** p00;               // 0x00
    char _unk0x08[0x20];
    long long m_lruTableBuffer;             // 0x28
    void* p30;                              // 0x30
    long long n38;                          // 0x38
};

int sub_0000000143648F20(Object_143648F20**);   // 0x0000000143648F20
void sub_000000014364B780(void*);   // 0x000000014364B780
void* sub_000000014364D3E0(void*);   // 0x000000014364D3E0

// 0x0000000143648DA0
int Object_143648DA0::sub_0000000143648DA0()
{
    if ((unsigned int)(int)(this->n38 - this->m_lruTableBuffer) < 0x10000C)
    {
        (*this->p00)->Slot4((void*)this->m_lruTableBuffer);
        this->m_lruTableBuffer = 0;
        this->p30 = nullptr;
        this->n38 = 0;
    }
    if (this->m_lruTableBuffer == 0)
    {
        int nLocal1 = 0x10000C;
        this->m_lruTableBuffer = (long long)(*this->p00)->Slot1(0x10000C, 16);
#line 669 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
        D2_ASSERT(m_lruTableBuffer);
        this->p30 = (void*)(this->m_lruTableBuffer + 28);
        this->n38 = this->m_lruTableBuffer + 0x10000C;
    }
    void* pLocal2 = sub_000000014364D3E0((void*)this->m_lruTableBuffer);
    sub_000000014364B780(pLocal2);
    return sub_0000000143648F20((Object_143648F20**)this);
}
