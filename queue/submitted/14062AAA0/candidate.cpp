// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
};

void sub_0000000140624AF0(UNIT*, int);   // 0x0000000140624AF0

// 0x000000014062AAA0
int sub_000000014062AAA0(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x131F)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    if (!pArg2)
    {
        sub_0000000140624AF0(pArg1, pLocal2->an4E[0]);
        return 1;
    }
    else
        return 0;
}
