// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409E8D90;
struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x34];
    Object_1409E8D90* p38;                  // 0x38
    char _unk0x40[0x79];
    unsigned char nB9;                      // 0xB9
};
struct Object_1409E8D90
{
    void* p00;                              // 0x00
};

void sub_00000001409E8D90(Object_1409E8D90*, void*);   // 0x00000001409E8D90
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980

// 0x00000001409F7920
void sub_00000001409F7920(UNIT* hUnit)
{
#line 2143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    UNIT* pLocal1 = hUnit;
    Object_1409E8D90* pLocal2;
    switch (pLocal1->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal2 = pLocal1->p38;
        pLocal2->p00 = nullptr;
        return;
    case 0:
    case 1:
        if (!sub_00000001409F3980(hUnit, 0x4000000))
            hUnit->nB9 = 0;
    }
    if (pLocal1->p38)
        sub_00000001409E8D90(pLocal1->p38, nullptr);
}
