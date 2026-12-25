// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143649AC0;
struct Object_143649AC0_1;
struct Object_143649AC0_2;
struct Object_143649AC0_3;
struct Object_143661490;
struct Object_143649AC0_3
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_143649AC0_2
{
    Object_143649AC0_3* p00;                // 0x00
    char _unk0x08[0xA20];
    void* pA28;                             // 0xA28
};
struct Object_143649AC0_1
{
    bool sub_0000000143649AC0();
    Object_143649AC0_2* p00;                // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    long long m_lruTableBuffer;             // 0x28
    long long n30;                          // 0x30
    long long n38;                          // 0x38
};
struct Object_143649AC0
{
    char _unk0x00;
};

int sub_0000000143649450(void*, void*);   // 0x0000000143649450
bool sub_000000014364DED0(void*, int);   // 0x000000014364DED0
void* sub_000000014364E5B0(void*);   // 0x000000014364E5B0
void* sub_0000000143661490(Object_143661490*, void**, long long, unsigned long long, unsigned int, void*, void*);   // 0x0000000143661490

// 0x0000000143649AC0
bool Object_143649AC0_1::sub_0000000143649AC0()
{
    Object_143649AC0 tLocal1 = {};
    unsigned int nLocal2;
    while (!sub_000000014364DED0(&tLocal1, sub_0000000143649450(this, &nLocal2)))
    {
    }
    if (this->p08)
    {
        unsigned int nLocal3 = nLocal2 + 0xFFFF0;
        this->m_lruTableBuffer = (long long)this->p00->p00->Slot1((void*)(unsigned long long)nLocal3, 16);
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
        D2_ASSERT(m_lruTableBuffer);
        this->n30 = (unsigned long long)nLocal2 + this->m_lruTableBuffer;
        this->n38 = (unsigned long long)nLocal3 + this->m_lruTableBuffer;
        unsigned int nLocal4 = nLocal2;
        long long nLocal5 = this->m_lruTableBuffer;
        Object_143661490* pLocal6 = (Object_143661490*)sub_000000014364E5B0(this->p00->pA28);
        void* pLocal7 = sub_0000000143661490(pLocal6, (void**)(&this->n18), nLocal5, 0, nLocal4, nullptr, nullptr);
        this->p20 = pLocal7;
        return true;
    }
    return false;
}
