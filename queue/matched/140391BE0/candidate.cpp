// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140391BE0;
struct UNIT;
struct Object_140391BE0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x34];
    void* p38;                              // 0x38
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_00000001409E9A00(void*);   // 0x00000001409E9A00
int sub_00000001409E9A50(void*);   // 0x00000001409E9A50

// 0x0000000140391BE0
void sub_0000000140391BE0(UNIT* hUnit, Object_140391BE0* pArg2)
{
#line 1767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(hUnit);
    UNIT* pLocal1 = hUnit;
    switch (pLocal1->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pArg2->f00 = (float)(unsigned int)UNITS_GetXPosition(hUnit);
        pArg2->f04 = (float)(unsigned int)UNITS_GetYPosition(hUnit);
        return;
    }
    if (pLocal1->p38)
    {
        pArg2->f00 = (float)sub_00000001409E9A00(pLocal1->p38) / 65536.0f;
        pArg2->f04 = (float)sub_00000001409E9A50(pLocal1->p38) / 65536.0f;
    }
}
