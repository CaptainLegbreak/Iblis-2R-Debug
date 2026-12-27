// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1409FCB60;
struct UNIT;
struct Object_1409FCB60
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};


// 0x00000001409FCB60
int sub_00000001409FCB60(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409FCB60* pLocal2;
    switch (UnitGetType(pArg1))
    {
    case 0:
        return 1;
    case 1:
        pLocal2 = (Object_1409FCB60*)((void*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"), 0x1297)));
        if (!pLocal2)
            return 0;
        return pLocal2->n0C - 1;
    }
    return 0;
}
