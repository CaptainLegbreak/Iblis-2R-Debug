// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140C42440;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C42440
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x58];
    short n58;                              // 0x58
};

void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C42440
void sub_0000000140C42440(Object_140C42440* pArg1, UNIT* hMissile, void* pArg3, void* pArg4)
{
#line 6210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"), 0x1843);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    if (pArg3 && pLocal3->n58 > 0)
        UNITS_SetOverlay(pArg3, pLocal3->n58, 0);
}
