// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                     // 0x1B2
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690

// 0x0000000140AF8500
bool sub_0000000140AF8500(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1)
        return false;
    if (nArg3 == 0 || nArg4 == 0)
        return false;
    Record_1400C5F30* ptStats = sub_00000001403A81B0(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
#line 1901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return false;
    int nLocal2 = 5;
    int nLocal3 = ptStats->n1B2;
    return !COLLISION_CheckMaskWithSizeXY(pLocal1, nArg3, nArg4, nLocal3, nLocal3, 5);
}
