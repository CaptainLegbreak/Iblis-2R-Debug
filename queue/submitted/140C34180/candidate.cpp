// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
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
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C34180
int sub_0000000140C34180(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 2;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x5FD);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30* pLocal4 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4 || pLocal4->an3A[0] < 0)
        return 2;
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(pArg2);
#line 1540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return 2;
    if (sub_0000000140A65920(hPath))
    {
        int nLocal5 = UnitGetGameX(pArg2);
        int nLocal6 = UnitGetGameY(pArg2);
        Object_14057F5D0 tLocal7;
        sub_000000014057F5D0(&tLocal7);
        memset(&tLocal7, 0, 152);
        tLocal7.n00 = 33;
        tLocal7.p08 = pLocal1;
        tLocal7.n24 = nLocal5;
        tLocal7.n28 = nLocal6;
        tLocal7.n3C = sub_0000000140AF0260(pArg2);
        tLocal7.n40 = sub_0000000140AF0030(pArg2);
        tLocal7.n68 = GetUnitCastId(pArg2);
        tLocal7.n20 = pLocal4->an3A[0];
        tLocal7.n2C = nLocal5;
        tLocal7.n30 = nLocal6;
        UNIT* pLocal8 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal7));
        if (pLocal8)
            sub_0000000140AF1DA0(pLocal8, sub_0000000140AF1D60(pArg2));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
