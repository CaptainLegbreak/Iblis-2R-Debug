// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1409EEBC0;
struct Object_1409EEBC0_1;
struct UNIT;
struct Object_1409EEBC0_1
{
    char _unk0x00[0x38];
    Object_1409EEBC0* p38;                  // 0x38
};
struct Object_1409EEBC0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x8];
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    char _unk0x14[0x5C];
    UNIT* p70;                              // 0x70
};

int sub_00000001409F8BB0(void*);   // 0x00000001409F8BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F8C70(void*);   // 0x00000001409F8C70
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EEBC0
unsigned char sub_00000001409EEBC0(Object_1409EEBC0_1* pArg1)
{
    Object_1409EEBC0* pLocal1 = pArg1->p38;
    UNIT* pLocal2 = pLocal1->p70;
    (void)(sub_00000001409F8BB0(pLocal2) || (_wassert((wchar_t const*)L"UnitIsDoor(hTarget)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 952), 0));
    if (sub_00000001409F8C70(pLocal2))
    {
        if ((unsigned int)(unsigned short)(pLocal1->n04 >> 16) < UnitGetGameY(pLocal2))
            pLocal1->n12 -= 2;
        else
            pLocal1->n12 += 2;
    }
    else if ((unsigned int)(unsigned short)(pLocal1->n00 >> 16) < UnitGetGameX(pLocal2))
        pLocal1->n10 -= 2;
    else
        pLocal1->n10 += 2;
    return 4;
}
