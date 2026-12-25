// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_142F11320)(void*, void*);
struct Object_142F11320;
struct Object_142F11320_1;
struct Object_142F11320_1
{
    char _unk0x00[0x8];
    Fn_142F11320 p08;                       // 0x08
};
struct Object_142F11320
{
    void sub_0000000142F11320(void* pArg2);
    char _unk0x00[0x10];
    unsigned char m_set;                    // 0x10
};

void* sub_0000000142C0E390(void*);   // 0x0000000142C0E390
void* sub_0000000142CC39A0(void*);   // 0x0000000142CC39A0

// 0x0000000142F11320
void Object_142F11320::sub_0000000142F11320(void* pArg2)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NoAllocFunction.h"
    D2_ASSERT(m_set);
    Object_142F11320_1** pLocal1 = (Object_142F11320_1**)sub_0000000142CC39A0(this);
    Fn_142F11320 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000142C0E390(pArg2);
    pLocal2(pLocal1, pLocal3);
}
