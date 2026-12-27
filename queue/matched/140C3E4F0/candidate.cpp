// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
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
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};

extern int g_0000000145D223E0[];   // 0x0000000145D223E0
extern int g_0000000145D22520[];   // 0x0000000145D22520
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C3E4F0
int sub_0000000140C3E4F0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = 64;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1350);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30* pLocal4 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4 || pLocal4->an46[0] < 0)
        return 1;
    int nLocal5 = MISSILE_GetFramesLeft(pArg2);
    if (nLocal5 != 0)
        return 2;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal6)
        return 1;
    Object_14057F5D0 tLocal7;
    sub_000000014057F5D0(&tLocal7);
    memset(&tLocal7, 0, 152);
    tLocal7.n00 = 2;
    tLocal7.p08 = pLocal6;
    tLocal7.p10 = pArg2;
    tLocal7.n3C = sub_0000000140AF0260(pArg2);
    tLocal7.n40 = sub_0000000140AF0030(pArg2);
    tLocal7.n68 = GetUnitCastId(pArg2);
    tLocal7.n20 = pLocal4->an46[0];
    int nLocal8 = pLocal4->an70[0] < 1 ? 1 : pLocal4->an70[0];
    for (int nLocal9 = 0; nLocal9 < nLocal1; nLocal9 += nLocal8)
    {
        tLocal7.n2C = g_0000000145D223E0[nLocal9];
        tLocal7.n30 = g_0000000145D22520[nLocal9];
        UNIT* pLocal10 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal7));
        if (pLocal10)
        {
            sub_0000000140AF1A20(pLocal10, g_0000000145D223E0[nLocal9]);
            sub_0000000140AF21A0(pLocal10, g_0000000145D22520[nLocal9]);
        }
    }
    return 3;
}
