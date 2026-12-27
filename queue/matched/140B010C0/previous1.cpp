// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B010C0;
struct Object_140B010C0_1;
struct Object_140B010C0_2;
struct Object_140B010C0_2
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    char _unk0x08[0x8];
};
struct Object_140B010C0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    Object_140B010C0_1* p08;                // 0x08
};
struct Object_140B010C0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_140B010C0_1* p08;                // 0x08
};

void sub_0000000140B012D0(void*, void*);   // 0x0000000140B012D0
void sub_0000000140B01320(void*, void*, unsigned short);   // 0x0000000140B01320
void sub_0000000140B01960(void*, void*);   // 0x0000000140B01960
void* sub_0000000140B01B20(void*, void*);   // 0x0000000140B01B20
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B010C0
void sub_0000000140B010C0(Object_140B010C0* pArg1)
{
    Object_140B010C0* pTextHead = pArg1;
#line 343 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    D2_ASSERT(pTextHead != nullptr);
    if (pTextHead->n00 <= 1)
        return;
    Object_140B010C0_1* pLocal1 = pTextHead->p08;
    void* pLocal2 = sub_0000000141A00380();
    void* pLocal3 = (void*)(unsigned long long)(unsigned int)pTextHead->n00;
    Object_140B010C0_2* pLocal4 = (Object_140B010C0_2*)sub_0000000140B01B20(pLocal2, pLocal3);
    int nLocal5 = 0;
    while (pLocal1)
    {
        pLocal4[nLocal5].n00 = pLocal1->n00;
        pLocal4[nLocal5].n04 = pLocal1->n04;
        pLocal1 = pLocal1->p08;
        ++nLocal5;
    }
    sub_0000000140B01320(pLocal4, (void*)sub_0000000140B012D0, pTextHead->n00);
    pLocal1 = pTextHead->p08;
    nLocal5 = 0;
    for (; nLocal5 < pTextHead->n00; ++nLocal5)
    {
        pLocal1->n00 = pLocal4[nLocal5].n00;
        pLocal1->n04 = pLocal4[nLocal5].n04;
        pLocal1 = pLocal1->p08;
    }
    void* pLocal6 = sub_0000000141A00380();
    sub_0000000140B01960(pLocal6, pLocal4);
}
