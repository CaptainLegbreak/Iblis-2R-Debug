// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_1437C93D0;
struct Object_1437C93D0_1;
struct Object_1437C93D0_2;
struct Object_1437C93D0_2
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_1437C93D0_1
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    long long n30;                          // 0x30
    long long n38;                          // 0x38
    long long n40;                          // 0x40
};
struct Object_1437C93D0
{
    void sub_00000001437C93D0(Object_1437C93D0_1* pArg2);
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    long long n38;                          // 0x38
    long long m_bufLen;                     // 0x40
    Object_1437C93D0_2* p48;                // 0x48
};

void sub_00000001437C9380(void*);   // 0x00000001437C9380

// 0x00000001437C93D0
void Object_1437C93D0::sub_00000001437C93D0(Object_1437C93D0_1* pArg2)
{
    sub_00000001437C9380(this);
    this->m_bufLen = pArg2->n40;
    if (pArg2->n38 != 0)
    {
        this->n38 = (long long)this->p48->Slot1((void*)this->m_bufLen, 16);
        memcpy((void*)this->n38, (const void*)pArg2->n38, this->m_bufLen);
        this->p00 = pArg2->n00 != 0 ? (void*)(pArg2->n00 - pArg2->n38 + this->n38) : nullptr;
        this->p08 = pArg2->n08 != 0 ? (void*)(pArg2->n08 - pArg2->n38 + this->n38) : nullptr;
        this->p10 = pArg2->n10 != 0 ? (void*)(pArg2->n10 - pArg2->n38 + this->n38) : nullptr;
        this->n18 = pArg2->n18;
        this->p20 = pArg2->n20 != 0 ? (void*)(pArg2->n20 - pArg2->n38 + this->n38) : nullptr;
        this->p28 = pArg2->n28 != 0 ? (void*)(pArg2->n28 - pArg2->n38 + this->n38) : nullptr;
        this->p30 = pArg2->n30 != 0 ? (void*)(pArg2->n30 - pArg2->n38 + this->n38) : nullptr;
        return;
    }
#line 855 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\url.cpp"
    D2_ASSERT(m_bufLen == 0);
    this->n38 = 0;
    this->p00 = nullptr;
    this->p08 = nullptr;
    this->p10 = nullptr;
    this->n18 = 0;
    this->p20 = nullptr;
    this->p28 = nullptr;
    this->p30 = nullptr;
}
