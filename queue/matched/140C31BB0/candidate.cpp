// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};


// 0x0000000140C31BB0
int sub_0000000140C31BB0(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    if (UnitGetType(pArg2) != 3)
        return 0;
    Record_1400C5F30* ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"), 365)));
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats || !(ptStats->an24[0] & gdwBitMasks[4]))
        return 0;
    return 1;
}
