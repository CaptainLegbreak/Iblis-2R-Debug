// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct Object_140912270;
struct UNIT;
struct Object_140912270
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x44];
    Object_140912270* p68;                  // 0x68
};
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x70];
    Object_140912270* p90;                  // 0x90
};

void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140912270
void sub_0000000140912270(UNIT* hUnit)
{
#line 2273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
    if (!(pLocal1->n1C & 2))
        return;
    Object_140912270* pLocal2 = pLocal1->p90;
    while (pLocal2)
    {
        Object_140912270* pLocal3 = pLocal2->p68;
        if (pLocal2->n1C & 4)
        {
            if (pLocal2->n20 != 0)
                STATES_ToggleState(hUnit, pLocal2->n20, 0);
            sub_00000001409147C0(UnitGetGameVersion((UNIT const*)hUnit), pLocal2);
            pLocal3 = pLocal1->p90;
        }
        pLocal2 = pLocal3;
    }
    pLocal1->n1C &= -3;
}
