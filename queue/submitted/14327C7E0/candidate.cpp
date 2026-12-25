// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14327C7E0;
struct Object_14327C7E0_1;
struct Object_14327C7E0_2;
struct Object_14327C7E0_3;
struct Object_14327C7E0_3
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};
struct Object_14327C7E0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    long long n20;                          // 0x20
};
struct Object_14327C7E0_1
{
    char _unk0x00[0x60];
    unsigned int n60;                       // 0x60
};
struct Object_14327C7E0
{
    void* sub_000000014327C7E0(Object_14327C7E0_3* pArg2, unsigned int size, int nArg4, void* pArg5);
    Object_14327C7E0_1* m_allocator;        // 0x00
    Object_14327C7E0_2* p08;                // 0x08
};

void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
void* sub_000000014327C400(void*);   // 0x000000014327C400
void sub_000000014327C610(void*, void*);   // 0x000000014327C610

// 0x000000014327C7E0
void* Object_14327C7E0::sub_000000014327C7E0(Object_14327C7E0_3* pArg2, unsigned int size, int nArg4, void* pArg5)
{
    unsigned int pageSize = this->m_allocator->n60;
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\streaming_engine.cpp"
    D2_ASSERT(m_allocator);
#line 158 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\streaming_engine.cpp"
    D2_ASSERT(size <= pageSize);
    Object_14327C7E0_2* pLocal1 = this->p08;
    unsigned int nLocal2 = 0;
    if (pLocal1)
    {
        nLocal2 = pLocal1->n18;
        unsigned int nLocal3 = nLocal2 + nArg4 - 1;
        nLocal2 = nLocal3 - nLocal3 % nArg4;
    }
    if (!pLocal1 || nLocal2 + *(int*)sub_0000000140547730(&size, &pArg5) > pageSize)
    {
        pLocal1 = (Object_14327C7E0_2*)sub_000000014327C400(this->m_allocator);
        if (!pLocal1)
        {
            pArg2->p00 = nullptr;
            pArg2->n08 = 0;
            pArg2->n10 = 0;
            pArg2->n14 = 0;
            return pArg2;
        }
        if (this->p08)
            sub_000000014327C610(this->m_allocator, this->p08);
        this->p08 = pLocal1;
        nLocal2 = 0;
    }
    pLocal1->n18 = nLocal2 + size;
    pArg2->p00 = pLocal1->p10;
    pArg2->n08 = (unsigned long long)nLocal2 + pLocal1->n20;
    pArg2->n10 = nLocal2;
    pArg2->n14 = size;
    return pArg2;
}
