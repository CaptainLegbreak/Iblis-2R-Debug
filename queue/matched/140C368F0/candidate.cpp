// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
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
    int n44;                                // 0x44
    char _unk0x48[0x20];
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
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF19E0(void*);   // 0x0000000140AF19E0
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
int sub_0000000140AF2160(void*);   // 0x0000000140AF2160
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C368F0
int sub_0000000140C368F0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x91F);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || !pLocal3->an3A[0])
        return 2;
    D2DynamicPathStrc* pLocal4 = sub_00000001409F41F0(pArg2);
    if (!pLocal4)
        return 2;
    int nLocal5 = UnitGetGameX(pArg2);
    int nLocal6 = UnitGetGameY(pArg2);
    if (sub_0000000140AF0A60(pArg2) < 2)
    {
        int nLocal7 = sub_00000001409F5770(pArg2) - nLocal5;
        int nLocal8 = sub_00000001409F57A0(pArg2) - nLocal6;
        sub_0000000140AF1A20(pArg2, -nLocal8);
        sub_0000000140AF21A0(pArg2, nLocal7);
    }
    if (sub_0000000140A65920(pLocal4))
    {
        Object_14057F5D0 tLocal9;
        sub_000000014057F5D0(&tLocal9);
        memset(&tLocal9, 0, 152);
        tLocal9.n00 = 11;
        tLocal9.p08 = SUNIT_GetOwner(pArg1, pArg2);
        tLocal9.n24 = nLocal5;
        tLocal9.n28 = nLocal6;
        tLocal9.n3C = sub_0000000140AF0260(pArg2);
        tLocal9.n40 = sub_0000000140AF0030(pArg2);
        tLocal9.n68 = GetUnitCastId(pArg2);
        tLocal9.n44 = pLocal3->an5C[0];
        tLocal9.n20 = pLocal3->an3A[0];
        tLocal9.n2C = sub_0000000140AF19E0(pArg2);
        tLocal9.n30 = sub_0000000140AF2160(pArg2);
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        tLocal9.n2C = -sub_0000000140AF19E0(pArg2);
        tLocal9.n30 = -sub_0000000140AF2160(pArg2);
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
