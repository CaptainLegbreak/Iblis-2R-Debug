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
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
    char _unk0x50[0x40];
    int an90[1];                            // 0x90
};

extern int g_0000000145C596B0[];   // 0x0000000145C596B0
extern int g_0000000145C597F0[];   // 0x0000000145C597F0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0

// 0x0000000140628DD0
int sub_0000000140628DD0(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = 64;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x10EB)));
    if (!pLocal3 || pLocal3->an4E[0] < 0)
        return 1;
    void* pLocal4 = sub_000000014039A770(pArg1);
    if (!pLocal4)
        return 1;
    Object_14057F5D0 tLocal5;
    sub_000000014057F5D0(&tLocal5);
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 2;
    tLocal5.p08 = pLocal4;
    tLocal5.p10 = pArg1;
    tLocal5.n3C = sub_0000000140AF0260(pArg1);
    tLocal5.n40 = sub_0000000140AF0030(pArg1);
    tLocal5.n68 = GetUnitCastId(pArg1);
    tLocal5.n20 = pLocal3->an4E[0];
    int nLocal6 = pLocal3->an90[0] < 1 ? 1 : pLocal3->an90[0];
    for (int nLocal7 = 0; nLocal7 < nLocal1; nLocal7 += nLocal6)
    {
        tLocal5.n2C = g_0000000145C596B0[nLocal7];
        tLocal5.n30 = g_0000000145C597F0[nLocal7];
        void* pLocal8 = sub_000000014061AB90(&tLocal5, 0);
        if (pLocal8)
        {
            sub_0000000140AF1A20(pLocal8, g_0000000145C596B0[nLocal7]);
            sub_0000000140AF21A0(pLocal8, g_0000000145C597F0[nLocal7]);
        }
    }
    return 1;
}
