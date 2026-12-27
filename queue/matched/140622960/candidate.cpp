// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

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

extern int g_0000000145C593A8[];   // 0x0000000145C593A8
extern int g_0000000145C593C0[];   // 0x0000000145C593C0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x0000000140622960
void sub_0000000140622960(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x78F)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    if (sub_0000000140AF0A60(pArg1) != pLocal2->an7C[0])
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal4 = UnitGetGameX(pLocal3);
    int nLocal5 = UnitGetGameY(pLocal3);
    Object_14057F5D0 tLocal6;
    sub_000000014057F5D0(&tLocal6);
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 0x2001;
    tLocal6.p08 = pLocal3;
    tLocal6.n3C = sub_0000000140AF0260(pArg1);
    tLocal6.n40 = sub_0000000140AF0030(pArg1);
    tLocal6.n68 = GetUnitCastId(pArg1);
    tLocal6.n20 = pLocal2->an40[0];
    for (int nLocal7 = 0; nLocal7 < 4; ++nLocal7)
    {
        tLocal6.n24 = nLocal4 + g_0000000145C593A8[nLocal7];
        tLocal6.n28 = nLocal5 + g_0000000145C593C0[nLocal7];
        sub_000000014061AB90(&tLocal6, 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
