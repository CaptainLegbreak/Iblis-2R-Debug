// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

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
    char _unk0x2C[0x10];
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
    char _unk0x3C[0x16C];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AEFDC0(UNIT*);   // 0x0000000140AEFDC0
void sub_0000000140AEFE90(UNIT*, int);   // 0x0000000140AEFE90
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C43EA0
int sub_0000000140C43EA0(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 2;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1ACC);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30* pLocal4 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4 || pLocal4->an3A[0] < 0)
        return 2;
    if (sub_0000000140AEFDC0(pArg2) & 4)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal5 = pLocal4->an3A[0];
    int nLocal6 = sub_0000000140AF0260(pArg2);
    int nLocal7 = sub_0000000140AF0030(pArg2);
    int nLocal8 = GetUnitCastId(pArg2);
    int nLocal9 = pLocal4->n1A8;
    Object_14057F5D0 tLocal10;
    sub_000000014057F5D0(&tLocal10);
    sub_00000001403361E0(&tLocal10, (void*)152);
    tLocal10.n00 = 1;
    if (nLocal9 > 0)
    {
        tLocal10.n00 |= 8;
        tLocal10.n44 = nLocal9;
    }
    tLocal10.p08 = pLocal1;
    tLocal10.n20 = nLocal5;
    tLocal10.n24 = UnitGetGameX(pArg2);
    tLocal10.n28 = UnitGetGameY(pArg2);
    tLocal10.n3C = nLocal6;
    tLocal10.n40 = nLocal7;
    tLocal10.n68 = nLocal8;
    UNIT* pLocal11 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal10));
    if (pLocal11)
        sub_0000000140AEFE90(pArg2, sub_0000000140AEFDC0(pArg2) | 4);
    return sub_0000000140C30D70(pArg1, pArg2);
}
