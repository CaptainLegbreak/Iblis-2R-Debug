// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct UNIT;
struct Object_1409F74C0_1;
struct Object_1409F74C0_1
{
    char _unk0x00[0xFA];
    unsigned char nFA;                      // 0xFA
    unsigned char nFB;                      // 0xFB
    char _unk0xFC[0x2B];
    unsigned char n127;                     // 0x127
    char _unk0x128[0x39];
    unsigned char n161;                     // 0x161
};
struct UNIT
{
    int eType;                          // 0x00
    char _unk0x04[0xC];
    Object_1409F74C0_1** uTypeData;     // 0x10
    char _unk0x18[0x20];
    D2DynamicPathStrc* pDynamicPath;    // 0x38
};

int sub_00000001409E9280(D2DynamicPathStrc*);   // 0x00000001409E9280
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409F74C0
int sub_00000001409F74C0(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 2034 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    switch (ptUnit->eType)
    {
    case 5:
        return 1;
    case 2:
        if ((*ptUnit->uTypeData)->nFA)
        {
            if ((*ptUnit->uTypeData)->nFB)
                return 0x806;
            else if ((*ptUnit->uTypeData)->n161)
                return 0x804;
            else
                return 0x400;
        }
        else if ((*ptUnit->uTypeData)->n127 & 4)
            return 0x8000;
        else if ((*ptUnit->uTypeData)->n161)
            return 0x404;
        else
            return 0x400;
    case 4:
        return 512;
    }
    return sub_00000001409E9280(ptUnit->pDynamicPath);
}
