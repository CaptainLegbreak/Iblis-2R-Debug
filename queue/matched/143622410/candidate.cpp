// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143622410;
struct Object_143622410_1;
struct Object_143622410_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_143622410
{
    Object_143622410_1* p00;                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
};

void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
void sub_000000014361D380(void*, int);   // 0x000000014361D380
void* sub_000000014361D3E0(void*, void*, int);   // 0x000000014361D3E0

// 0x0000000143622410
void sub_0000000143622410(Object_143622410* pArg1, unsigned int nArg2)
{
    if (nArg2 <= pArg1->n14)
        return;
    int nLocal1 = pArg1->n14 / 2 + pArg1->n14;
    nArg2 = *(unsigned int*)sub_0000000140547730(&nArg2, &nLocal1);
    int nLocal2 = 8;
    nArg2 = *(unsigned int*)sub_0000000140547730(&nLocal2, &nArg2);
    void* mem = pArg1->p00->Slot1((void*)((unsigned long long)nArg2 * 260), 4);
#line 434 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(mem != nullptr);
    void* pLocal3 = sub_000000014361D3E0(mem, pArg1->p08, pArg1->n10);
    sub_000000014361D380(pArg1->p08, pArg1->n10);
    pArg1->p00->Slot4(pArg1->p08);
    pArg1->p08 = pLocal3;
    pArg1->n14 = nArg2;
}
