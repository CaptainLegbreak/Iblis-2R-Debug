// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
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
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_00000001406198A0(void*, void*, int);   // 0x00000001406198A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x00000001406258C0
void sub_00000001406258C0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xB7C)));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal3 = sub_0000000140AF0A60(pArg1);
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        if (pLocal2->an40[nLocal4] < 0 || pLocal2->an7C[nLocal4 + 1] <= 0)
            break;
    }
    if (nLocal4 <= 0)
    {
        sub_00000001406198A0(pArg1, nullptr, 0);
        return;
    }
    if (nLocal3 < pLocal2->an7C[0])
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal5 = UnitGetGameX(pArg1);
    sub_0000000140A3EC10(UNITS_GetSeed(pArg1), nLocal5);
    int nLocal6 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), nLocal4);
    int nLocal7 = pLocal2->an7C[nLocal6 + 1];
    if (nLocal3 % nLocal7)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    Object_14057F5D0 tLocal8;
    sub_000000014057F5D0(&tLocal8);
    memset(&tLocal8, 0, 152);
    tLocal8.p08 = sub_000000014039A770(pArg1);
    tLocal8.p10 = pArg1;
    tLocal8.n3C = sub_0000000140AF0260(pArg1);
    tLocal8.n40 = sub_0000000140AF0030(pArg1);
    tLocal8.n68 = GetUnitCastId(pArg1);
    tLocal8.n20 = pLocal2->an40[nLocal6];
    void* pLocal9 = sub_000000014061AB90(&tLocal8, 0);
    if (pLocal9)
        sub_00000001406198A0(pLocal9, nullptr, 1);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
