// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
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
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_0000000140623C40(void*, float);   // 0x0000000140623C40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
int sub_0000000140AF26E0(void*);   // 0x0000000140AF26E0
void sub_0000000140AF2720(void*, int);   // 0x0000000140AF2720

// 0x0000000140625B60
void sub_0000000140625B60(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xBBE)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    sub_0000000140623C40(pArg1, fArg2);
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(pLocal3, &nLocal5, &nLocal4))
        return;
    unsigned int nLocal6 = sub_0000000140AF1D60(pArg1);
    unsigned int nLocal7 = sub_0000000140AF26E0(pArg1);
    if (nLocal7 < nLocal6)
        sub_0000000140AF2720(pArg1, nLocal7 + 1);
    Object_14057F5D0 tLocal8;
    sub_000000014057F5D0(&tLocal8);
    memset(&tLocal8, 0, 152);
    tLocal8.n00 = 32;
    tLocal8.p08 = pLocal3;
    tLocal8.p10 = pLocal3;
    tLocal8.n2C = nLocal5;
    tLocal8.n30 = nLocal4;
    tLocal8.n3C = sub_0000000140AF0260(pArg1);
    tLocal8.n40 = sub_0000000140AF0030(pArg1);
    tLocal8.n68 = GetUnitCastId(pArg1);
    tLocal8.n20 = pLocal2->an40[0];
    UNIT* pLocal9 = (UNIT*)sub_000000014061AB90(&tLocal8, 0);
    if (pLocal9)
    {
        sub_00000001409E9480(sub_00000001409F41F0(pLocal9), 14);
        PATH_CalculatePath(sub_00000001409F41F0(pLocal9), pLocal9, 0, 1);
    }
    sub_0000000140AF2720(pArg1, 0);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
