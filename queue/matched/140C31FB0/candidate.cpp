// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x191];
    short n1B6;                             // 0x1B6
};

int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140C31FB0
int sub_0000000140C31FB0(UNIT* hMissile)
{
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return -1;
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 505);
    Record_1400C5F30* ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(UnitGetGameVersion((UNIT const*)hMissile), nLocal1));
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return -1;
    if (ptStats->n1B6 > 0 || ptStats->an24[1] & gdwBitMasks[7])
    {
        int nLocal2 = ptStats->n1B6;
        if (ptStats->an24[1] & gdwBitMasks[7])
        {
            nLocal2 = sub_0000000140AF0260(hMissile);
            if (nLocal2 <= 0)
                nLocal2 = ptStats->n1B6;
            return nLocal2;
        }
    }
    return -1;
}
