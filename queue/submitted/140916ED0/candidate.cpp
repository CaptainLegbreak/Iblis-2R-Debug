// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct Object_140916ED0;
struct UNIT;
struct Object_140916ED0
{
    char _unk0x00[0x8];
};

void* sub_00000001409176B0(D2StatListExStrc*);   // 0x00000001409176B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014091E3F0(void*);   // 0x000000014091E3F0
void sub_0000000140920D40(void*, void*);   // 0x0000000140920D40
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140922970(void*);   // 0x0000000140922970
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140916ED0
void sub_0000000140916ED0(UNIT* unit, void* pArg2)
{
#line 4136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(unit != nullptr);
    if (!unit)
    {
        sub_000000014091E3F0(pArg2);
        return;
    }
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(unit);
    if (!pLocal1)
    {
        sub_000000014091E3F0(pArg2);
        return;
    }
    void* pLocal2 = sub_00000001409176B0((D2StatListExStrc*)pLocal1);
    if (!pLocal2)
    {
        sub_000000014091E3F0(pArg2);
        return;
    }
    void* pLocal3 = pLocal2;
    Object_140916ED0* pLocal4 = (Object_140916ED0*)sub_00000001409226C0(pLocal3);
    for (Object_140916ED0* pLocal5 = (Object_140916ED0*)sub_0000000140922970(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140916ED0* pLocal6 = pLocal4;
        sub_0000000140920D40(pArg2, pLocal6);
    }
    sub_000000014091E3F0(pArg2);
}
