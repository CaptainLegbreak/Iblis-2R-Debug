// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014062B550
int sub_000000014062B550(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    if (!pArg2 || UnitGetType(pArg2) != 3)
        return 0;
    Record_1400C5F30* pLocal1 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x1468)));
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1469), 0));
    if (!pLocal1 || !(pLocal1->an24[0] & gdwBitMasks[4]))
        return 0;
    return 1;
}
