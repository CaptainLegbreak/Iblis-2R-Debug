// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_1416FB050)(void*, void*, void*, void*);
struct Object_1416FB050;
struct Object_1416FB050_1;
struct Object_1416FB050_1
{
    char _unk0x00[0x8];
    Fn_1416FB050 p08;                       // 0x08
};
struct Object_1416FB050
{
    void sub_00000001416FB050(void* pArg2, void* pArg3, void* pArg4);
    char _unk0x00[0x40];
    unsigned char m_set;                    // 0x40
};

void* sub_00000001410E2020(void*);   // 0x00000001410E2020
void* sub_00000001416F8D30(void*);   // 0x00000001416F8D30
void* sub_00000001416F8D40(void*);   // 0x00000001416F8D40
void* sub_00000001416FB040(void*);   // 0x00000001416FB040

// 0x00000001416FB050
void Object_1416FB050::sub_00000001416FB050(void* pArg2, void* pArg3, void* pArg4)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NoAllocFunction.h"
    D2_ASSERT(m_set);
    Object_1416FB050_1** pLocal1 = (Object_1416FB050_1**)sub_00000001416FB040(this);
    Fn_1416FB050 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_00000001410E2020(&pArg4);
    void* pLocal4 = sub_00000001416F8D40(pArg3);
    void* pLocal5 = sub_00000001416F8D30(pArg2);
    pLocal2(pLocal1, pLocal5, pLocal4, pLocal3);
}
