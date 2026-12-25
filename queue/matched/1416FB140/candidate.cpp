// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_1416FB140)(void*, void*, void*);
struct Object_1416FB140;
struct Object_1416FB140_1;
struct Object_1416FB140_1
{
    char _unk0x00[0x8];
    Fn_1416FB140 p08;                       // 0x08
};
struct Object_1416FB140
{
    void sub_00000001416FB140(int nArg2, void* pArg3);
    char _unk0x00[0x40];
    unsigned char m_set;                    // 0x40
};

void* sub_00000001410E2020(void*);   // 0x00000001410E2020
void* sub_00000001410E20F0(void*);   // 0x00000001410E20F0
void* sub_0000000141119D00(void*);   // 0x0000000141119D00

// 0x00000001416FB140
void Object_1416FB140::sub_00000001416FB140(int nArg2, void* pArg3)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NoAllocFunction.h"
    D2_ASSERT(m_set);
    Object_1416FB140_1** pLocal1 = (Object_1416FB140_1**)sub_0000000141119D00(this);
    Fn_1416FB140 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_00000001410E2020(&pArg3);
    void* pLocal4 = sub_00000001410E20F0(&nArg2);
    pLocal2(pLocal1, pLocal4, pLocal3);
}
