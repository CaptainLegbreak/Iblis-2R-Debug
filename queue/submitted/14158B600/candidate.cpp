// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_14158B600)(void*, void*, void*);
struct Object_14158B600;
struct Object_14158B600_1;
struct Object_14158B600_1
{
    char _unk0x00[0x8];
    Fn_14158B600 p08;                       // 0x08
};
struct Object_14158B600
{
    void sub_000000014158B600(void* pArg2, void* pArg3);
    char _unk0x00[0x10];
    unsigned char m_set;                    // 0x10
};

void* sub_0000000141586A10(void*);   // 0x0000000141586A10
void* sub_000000014158B4F0(void*);   // 0x000000014158B4F0

// 0x000000014158B600
void Object_14158B600::sub_000000014158B600(void* pArg2, void* pArg3)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NoAllocFunction.h"
    D2_ASSERT(m_set);
    Object_14158B600_1** pLocal1 = (Object_14158B600_1**)sub_000000014158B4F0(this);
    Fn_14158B600 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000141586A10(pArg3);
    void* pLocal4 = sub_0000000141586A10(pArg2);
    pLocal2(pLocal1, pLocal4, pLocal3);
}
