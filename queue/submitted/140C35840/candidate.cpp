// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

enum
{
    nDirections = 64,
};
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

extern int g_0000000145D21D40[];   // 0x0000000145D21D40
extern int g_0000000145D21E80[];   // 0x0000000145D21E80
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1960(void*);   // 0x0000000140AF1960
void sub_0000000140AF19A0(void*, int);   // 0x0000000140AF19A0
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C35840
int sub_0000000140C35840(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x7DF);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an3A[0] < 0)
        return 2;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 2;
    int nLocal5 = pLocal3->an5C[0] < 1 ? 1 : pLocal3->an5C[0];
    if (sub_0000000140AF0A60(pArg2) % nLocal5 > 0)
        return sub_0000000140C30D70(pArg1, pArg2);
    Object_14057F5D0 tLocal6;
    sub_000000014057F5D0(&tLocal6);
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 2;
    tLocal6.p08 = pLocal4;
    tLocal6.p10 = pArg2;
    tLocal6.n3C = sub_0000000140AF0260(pArg2);
    tLocal6.n40 = sub_0000000140AF0030(pArg2);
    tLocal6.n68 = GetUnitCastId(pArg2);
    tLocal6.n20 = pLocal3->an3A[0];
    unsigned int nDirectionIndex = sub_0000000140AF1960(pArg2);
#line 2042 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(nDirectionIndex < nDirections);
    nDirectionIndex %= 64;
    tLocal6.n2C = g_0000000145D21D40[(unsigned long long)nDirectionIndex];
    tLocal6.n30 = g_0000000145D21E80[(unsigned long long)nDirectionIndex];
    nDirectionIndex = (nDirectionIndex + pLocal3->an5C[1]) % 64;
    sub_0000000140AF19A0(pArg2, nDirectionIndex);
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal6));
    return sub_0000000140C30D70(pArg1, pArg2);
}
