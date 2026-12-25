// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    dm_nullIndex = -1,
};
struct Object_141839DA0;
struct Object_141839DA0_1;
struct Object_141839DA0_1
{
    char _unk0x00[0x520];
    unsigned char n520;                     // 0x520
};
struct Object_141839DA0
{
    void sub_0000000141839DA0(Object_141839DA0_1* pArg2, void* pArg3, int nArg4);
    unsigned char n00;                      // 0x00
    char _unk0x01[0x6F];
    float f70;                              // 0x70
    char _unk0x74[0x14];
    int n88;                                // 0x88
    int m_proxyId;                          // 0x8C
};

void sub_0000000141839FB0(void*, void*, void*);   // 0x0000000141839FB0
int sub_00000001418AFD40(void*, void*, int, float, int);   // 0x00000001418AFD40

// 0x0000000141839DA0
void Object_141839DA0::sub_0000000141839DA0(Object_141839DA0_1* pArg2, void* pArg3, int nArg4)
{
#line 533 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
    D2_ASSERT(m_proxyId == dm_nullIndex);
    sub_0000000141839FB0(this, pArg2, pArg3);
    void* pLocal1 = &pArg2->n520;
    this->m_proxyId = sub_00000001418AFD40(pLocal1, &this->n00, this->n88, this->f70, nArg4);
}
