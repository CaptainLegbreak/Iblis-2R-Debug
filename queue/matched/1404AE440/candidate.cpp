// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_1404AE440;
struct Object_1409E96E0;
struct Object_1409E97B0;
struct UNIT;
struct Object_1404AE440
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};

void sub_0000000140611CB0(int, UNIT*, void*, int);   // 0x0000000140611CB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
bool sub_00000001409E97B0(Object_1409E97B0*);   // 0x00000001409E97B0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001404AE440
void sub_00000001404AE440(UNIT* pArg1, unsigned char nArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    int nLocal3 = nArg2;
    int nLocal4 = nArg2;
    D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg1);
    if (sub_0000000140491090((D2SeedStrc*)pLocal5, 2))
        nLocal3 = -nLocal3;
    if (sub_0000000140491090((D2SeedStrc*)pLocal5, 2))
        nLocal4 = -nLocal4;
    nLocal1 += nLocal3;
    nLocal2 += nLocal4;
    D2DynamicPathStrc* pLocal6 = sub_00000001409F41F0(pArg1);
    Object_1404AE440 tLocal7 = {};
    tLocal7.n00 = nLocal1;
    tLocal7.n08 = nLocal2;
    tLocal7.p10 = nullptr;
    tLocal7.n18 = sub_00000001409E96E0((Object_1409E96E0*)pLocal6);
    tLocal7.n20 = nArg4;
    tLocal7.n28 = sub_00000001409E97B0((Object_1409E97B0*)pLocal6);
    sub_0000000140611CB0(nArg3, pArg1, &tLocal7, 0);
}
