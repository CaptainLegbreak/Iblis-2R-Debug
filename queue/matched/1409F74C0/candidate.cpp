// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409E9280;
struct Object_1409F74C0;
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
struct Object_1409F74C0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1409F74C0_1** p10;               // 0x10
    char _unk0x18[0x20];
    Object_1409E9280* p38;                  // 0x38
};

int sub_00000001409E9280(Object_1409E9280*);   // 0x00000001409E9280

// 0x00000001409F74C0
int sub_00000001409F74C0(Object_1409F74C0* pArg1)
{
    Object_1409F74C0* ptUnit = pArg1;
#line 2034 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    switch (ptUnit->n00)
    {
    case 5:
        return 1;
    case 2:
        if ((*ptUnit->p10)->nFA)
        {
            if ((*ptUnit->p10)->nFB)
                return 0x806;
            else if ((*ptUnit->p10)->n161)
                return 0x804;
            else
                return 0x400;
        }
        else if ((*ptUnit->p10)->n127 & 4)
            return 0x8000;
        else if ((*ptUnit->p10)->n161)
            return 0x404;
        else
            return 0x400;
    case 4:
        return 512;
    }
    return sub_00000001409E9280(ptUnit->p38);
}
