// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14365AD60;
struct Object_14365AD60_1;
struct Object_14365AD60_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14365AD60
{
    void sub_000000014365AD60(unsigned int newCapacity);
    Object_14365AD60_1* p00;                // 0x00
    void* p08;                              // 0x08
    unsigned int m_size;                    // 0x10
    unsigned int m_capacity;                // 0x14
};

void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
void sub_000000014362F1C0(void*, int);   // 0x000000014362F1C0
void* sub_000000014362F470(void*, void*, int);   // 0x000000014362F470

// 0x000000014365AD60
void Object_14365AD60::sub_000000014365AD60(unsigned int newCapacity)
{
#line 446 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(newCapacity <= m_capacity);
#line 447 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(newCapacity >= m_size);
    if (newCapacity == 0)
    {
        sub_000000014362F1C0(this->p08, this->m_size);
        this->p00->Slot4(this->p08);
        this->p08 = nullptr;
        this->m_capacity = 0;
        return;
    }
    int nLocal1 = 8;
    newCapacity = *(unsigned int*)sub_0000000140547730(&nLocal1, &newCapacity);
    if (newCapacity < this->m_capacity)
    {
        void* mem = this->p00->Slot1((void*)((unsigned long long)newCapacity * 12), 4);
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
        D2_ASSERT(mem != nullptr);
        void* pLocal2 = sub_000000014362F470(mem, this->p08, this->m_size);
        sub_000000014362F1C0(this->p08, this->m_size);
        this->p00->Slot4(this->p08);
        this->p08 = pLocal2;
        this->m_capacity = newCapacity;
    }
}
