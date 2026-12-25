// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_1413AE510)(void*, void*);
struct Object_1413AE510;
struct Object_1413AE510_1;
struct Object_1413AE510_1
{
    char _unk0x00[0x8];
    Fn_1413AE510 p08;                       // 0x08
};
struct Object_1413AE510
{
    void sub_00000001413AE510(void* pArg2);
    char _unk0x00[0x40];
    unsigned char m_set;                    // 0x40
};

void sub_0000000140679190(void*);   // 0x0000000140679190
void* sub_0000000141097010(void*);   // 0x0000000141097010
void* sub_000000014121A880(void*);   // 0x000000014121A880

// 0x00000001413AE510
void Object_1413AE510::sub_00000001413AE510(void* pArg2)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NoAllocFunction.h"
    D2_ASSERT(m_set);
    Object_1413AE510_1** pLocal1 = (Object_1413AE510_1**)sub_0000000141097010(this);
    Fn_1413AE510 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_000000014121A880(pArg2);
    pLocal2(pLocal1, pLocal3);
    sub_0000000140679190(pArg2);
}
