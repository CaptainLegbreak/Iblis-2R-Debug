// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct Object_140E16610;
struct Object_140E16610_1;
struct UNIT;
struct Object_140E16610_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140E16610
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E16610
void sub_0000000140E16610(Object_140E16610* pArg1, Object_140E16610_1* pArg2, int nArg3)
{
    UNIT* pLocal1 = SUNIT_GetServerUnit(pArg1->p08, 2, nArg3);
    if (!pLocal1)
        return;
    Object_14057F5D0 tLocal2;
    sub_000000014057F5D0(&tLocal2);
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 0x420;
    tLocal2.n20 = 541;
    tLocal2.p08 = pArg2->p10;
    tLocal2.p10 = pArg2->p10;
    tLocal2.n2C = UnitGetGameX(pLocal1);
    tLocal2.n30 = UnitGetGameY(pLocal1);
    tLocal2.n40 = 1;
    tLocal2.n68 = -1;
    MISSILES_CreateMissileFromParams(pArg1->p08, (MissileParams*)(&tLocal2));
}
