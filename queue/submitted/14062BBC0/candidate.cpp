// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1409F3E10;
struct Record_1400C5F30;
struct UNIT;

void sub_00000001405F1310(void*, int, int, int, int);   // 0x00000001405F1310
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetAnimSpeed(void*);   // 0x00000001409F5680
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F9A70(void*, int);   // 0x00000001409F9A70
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014062BBC0
void sub_000000014062BBC0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2;
    int nLocal3;
    int nLocal4;
    switch (nArg2)
    {
    case 8:
        pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg1), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x15AB)));
        nLocal3 = 256;
        sub_00000001405F1310(pArg1, 0, 0, nLocal3, 0);
        nLocal4 = UnitGetAnimSpeed(pArg1) >> 1;
        sub_00000001409F9A70(pArg1, nLocal4);
        break;
    case 35:
        pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg1), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x15B3)));
        nLocal4 = UnitGetAnimSpeed(pArg1) << 1;
        sub_00000001409F9A70(pArg1, nLocal4);
    }
}
