// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140C41F90;
struct Object_140C41F90_1;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C41F90_1
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};
struct Object_140C41F90
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};


// 0x0000000140C41F90
void sub_0000000140C41F90(Object_140C41F90* pArg1, UNIT* hMissile, void* pArg3, Object_140C41F90_1* pArg4)
{
#line 6103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"), 0x17D8);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    pArg4->n11C = pArg4->n118;
}
