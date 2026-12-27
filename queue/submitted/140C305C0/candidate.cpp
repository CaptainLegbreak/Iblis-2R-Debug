// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

enum
{
    UNIT_MISSILE = 3,
};
struct D2DamageStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_1409F65C0;
struct Object_140E770C0_1;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0xB1];
    unsigned char nD6;                      // 0xD6
};
struct Object_140E770C0_1
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x12];
    int n18;                                // 0x18
    char _unk0x1C[0x11C];
    int n138;                               // 0x138
    char _unk0x13C[0x8];
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F65C0(Object_1409F65C0*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AEFDC0(UNIT*);   // 0x0000000140AEFDC0
int sub_0000000140AF2B00(UNIT*);   // 0x0000000140AF2B00
int sub_0000000140BF4E90(void*, void*, void*, void*);   // 0x0000000140BF4E90
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same
int SUNITDMG_ApplyBlockOrDodge(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140C23060
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_MONSTER_ApplyCriticalDamage(UNIT*, void*, Object_140E770C0_1*);   // 0x0000000140E770C0

// 0x0000000140C305C0
void sub_0000000140C305C0(D2GameStrc* pArg1, UNIT* hMissile, UNIT* pArg3, Object_140E770C0_1* pArg4)
{
#line 6495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, hMissile);
    if (!pLocal1)
        return;
    int nLocal2 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1969);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30* ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal3, nLocal2));
#line 6506 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return;
    pArg4->n04 |= 1;
    if (!StatsGetState_1409D1C80(pArg3, 54))
    {
        if (ptStats->an24[0] & gdwBitMasks[6])
            pArg4->n04 |= 4;
        else if (ptStats->an24[0] & gdwBitMasks[7])
            pArg4->n04 |= 0x4000;
        if (ptStats->nD6 > 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hMissile)), 100) < ptStats->nD6)
            pArg4->n04 |= 8;
    }
    int nLocal4 = SUNITDMG_ApplyBlockOrDodge(pArg1, pLocal1, pArg3, 1, pArg4->n18 != 0 ? 1 : 0);
    if (nLocal4 & 0x1F && !(ptStats->an24[0] & gdwBitMasks[6]) && !ptStats->nD6)
    {
        pArg4->n04 &= -2;
        pArg4->n04 |= 0x4000;
        nLocal4 &= -32;
    }
    if (nLocal4 & 8)
        pArg4->n04 |= 512;
    if (nLocal4 & 2)
        pArg4->n04 |= 256;
    if (nLocal4 & 0x11)
        pArg4->n04 |= 16;
    if (nLocal4 != 0)
        pArg4->n04 &= -2;
    int nLocal5 = pArg4->n144 & 0xF0;
    pArg4->n144 = nLocal5 | sub_0000000140AF2B00(hMissile);
    if (pArg4->n144 & 0xF0)
        pArg4->n148 = 1;
    D2GAME_MONSTER_ApplyCriticalDamage(pLocal1, pArg3, pArg4);
    if (sub_0000000140AEFDC0(hMissile) & 1)
        pArg4->n00 |= 32;
    if (sub_0000000140AEFDC0(hMissile) & 2)
        pArg4->n00 |= 128;
    pArg4->n138 = StatsGetCurrentStat(hMissile, 327, 0);
    int nLocal6 = GetUnitCastId(pLocal1);
    sub_00000001409F65C0((Object_1409F65C0*)pLocal1, GetUnitCastId(hMissile));
    if (pArg4->n04 & 1)
    {
        SUNITDMG_ExecuteEvents(pArg1, pLocal1, pArg3, 1, (D2DamageStrc*)pArg4);
        sub_0000000140BF4E90(pArg1, pLocal1, pArg3, pArg4);
    }
    SUNITDMG_ExecuteMissileDamage(pArg1, pLocal1, pArg3, (D2DamageStrc*)pArg4);
    sub_00000001409F65C0((Object_1409F65C0*)pLocal1, nLocal6);
}
