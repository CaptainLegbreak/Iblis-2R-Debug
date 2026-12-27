// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_OBJECT = 2,
};
struct UNIT;
struct Object_1409F8C70_1;
struct Object_1409F8C70_1
{
    char _unk0x00[0xFC];
    unsigned char nFC;                      // 0xFC
};
struct UNIT
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    Object_1409F8C70_1** uTypeData;     // 0x10
};

// 0x00000001409F8C70
int sub_00000001409F8C70(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 4237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    if ((*ptUnit->uTypeData)->nFC == 1)
        return 1;
    return 0;
}
