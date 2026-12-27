// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct MissileParams;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x20];
    int an5C[1];                            // 0x5C
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
void MISSMODE_SrvDmgHitHandler(void*, void*, void*, int);   // 0x0000000140C2FB30
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C33EC0(D2GameStrc*, UNIT*);   // 0x0000000140C33EC0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C38C20
int sub_0000000140C38C20(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xBA3);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    int nLocal4 = sub_0000000140AF0A60(pArg2);
    int nLocal5 = 0;
    for (; nLocal5 < 3; ++nLocal5)
    {
        if (pLocal3->an3A[nLocal5] < 0 || pLocal3->an5C[nLocal5 + 1] <= 0)
            break;
    }
    if (nLocal5 <= 0)
        return 2;
    if (nLocal4 < pLocal3->an5C[0])
        return sub_0000000140C33EC0(pArg1, pArg2);
    int nLocal6 = UnitGetGameX(pArg2);
    sub_0000000140A3EC10(UNITS_GetSeed(pArg2), nLocal6);
    int nLocal7 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), nLocal5);
    int nLocal8 = pLocal3->an5C[nLocal7 + 1];
    if (nLocal4 % nLocal8)
        return sub_0000000140C33EC0(pArg1, pArg2);
    Object_14057F5D0 tLocal9;
    sub_000000014057F5D0(&tLocal9);
    memset(&tLocal9, 0, 152);
    tLocal9.p08 = SUNIT_GetOwner(pArg1, pArg2);
    tLocal9.p10 = pArg2;
    tLocal9.n3C = sub_0000000140AF0260(pArg2);
    tLocal9.n40 = sub_0000000140AF0030(pArg2);
    tLocal9.n68 = GetUnitCastId(pArg2);
    tLocal9.n20 = pLocal3->an3A[nLocal7];
    UNIT* pLocal10 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
    if (pLocal10)
        MISSMODE_SrvDmgHitHandler(pArg1, pLocal10, nullptr, 1);
    return sub_0000000140C33EC0(pArg1, pArg2);
}
