// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409E8A80;
struct Object_1409FBED0;
struct Object_1409FBED0
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    Object_1409E8A80* p38;                  // 0x38
};
struct Object_1409E8A80
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

float sub_00000001409E8A80(Object_1409E8A80*);   // 0x00000001409E8A80

// 0x00000001409FBED0
float sub_00000001409FBED0(Object_1409FBED0* pArg1)
{
    Object_1409FBED0* ptUnit = pArg1;
#line 866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409E8A80* pLocal1;
    switch (ptUnit->n00)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->p38;
        return (float)pLocal1->n20;
    }
    return sub_00000001409E8A80(ptUnit->p38);
}
