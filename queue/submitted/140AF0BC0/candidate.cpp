// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF0BC0;
struct Record_1400C5F30;
struct UNIT;
struct Object_140AF0BC0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF0BC0* pMonsterData;         // 0x10
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140AF0BC0
void sub_0000000140AF0BC0(UNIT* hMissile, UNIT* pArg2)
{
#line 453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 458);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hMissile);
    Record_1400C5F30* ptStats = sub_00000001403A81B0(nLocal2, nLocal1);
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats || !(ptStats->an24[0] & gdwBitMasks[0]))
        return;
    UNIT* pLocal3 = hMissile;
    Object_140AF0BC0* ptMissileData = pLocal3->pMonsterData;
#line 467 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    if (pArg2)
    {
        ptMissileData->n20 = UnitGetType(pArg2);
        ptMissileData->n24 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 476);
        return;
    }
    ptMissileData->n24 = -1;
}
