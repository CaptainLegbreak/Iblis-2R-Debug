// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_14364A570;
struct Object_14364A570_1;
struct Object_14364A570_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14364A570
{
    void sub_000000014364A570();
    Object_14364A570_1** p00;               // 0x00
    char _unk0x08[0x20];
    long long n28;                          // 0x28
    long long m_lruTableBufferEnd;          // 0x30
    long long m_lruTableBufferCapacity;     // 0x38
};

// 0x000000014364A570
void Object_14364A570::sub_000000014364A570()
{
#line 1068 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    D2_ASSERT(m_lruTableBufferEnd == m_lruTableBufferCapacity);
    unsigned int nLocal1 = (unsigned int)(this->m_lruTableBufferCapacity - this->n28);
    unsigned int nLocal2 = nLocal1 + 0xFFFF0;
    long long newTableBuffer = (long long)(*this->p00)->Slot1((void*)(unsigned long long)nLocal2, 16);
#line 1074 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    D2_ASSERT(newTableBuffer);
    memcpy((void*)newTableBuffer, (const void*)this->n28, nLocal1);
    (*this->p00)->Slot4((void*)this->n28);
    this->n28 = newTableBuffer;
    this->m_lruTableBufferEnd = (unsigned long long)nLocal1 + this->n28;
    this->m_lruTableBufferCapacity = (unsigned long long)nLocal2 + this->n28;
}
