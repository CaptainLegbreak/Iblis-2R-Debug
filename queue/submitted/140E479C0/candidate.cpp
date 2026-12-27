// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2SeedStrc;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E479C0
int Around(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    int nLocal1;
    int nLocal2;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal2, &nLocal1))
        return 0;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    sub_0000000140A3EC10(pLocal3, nLocal2);
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 0x420;
    tLocal4.p08 = pArg3;
    tLocal4.p10 = pArg2;
    tLocal4.n3C = nArg7;
    tLocal4.n40 = nArg8;
    tLocal4.n68 = nArg9;
    tLocal4.n20 = nArg4;
    if (nArg5 <= 1 || nArg6 < 2)
    {
        tLocal4.n2C = nLocal2;
        tLocal4.n30 = nLocal1;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
        return 1;
    }
    int nLocal5 = nArg6 << 1;
    for (int nLocal6 = 0; nLocal6 < nArg5; ++nLocal6)
    {
        tLocal4.n2C = sub_0000000140491100(pLocal3, nLocal5) - nArg6 + nLocal2;
        tLocal4.n30 = sub_0000000140491100(pLocal3, nLocal5) - nArg6 + nLocal1;
        int nLocal7 = UnitGetGameY(pArg2);
        int nLocal8 = UnitGetGameX(pArg2);
        if (PATH_ComputeSquaredDistance(nLocal8, nLocal7, tLocal4.n2C, tLocal4.n30) < 4)
            continue;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    }
    return 1;
}
