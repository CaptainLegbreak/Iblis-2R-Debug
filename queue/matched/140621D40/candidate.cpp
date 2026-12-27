// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_140621D40;
struct Object_140621D40_1;
struct Object_140621D40
{
    char _unk0x00[0x40];
    unsigned short a40[30];
    int a7C[1];
};
struct Object_140621D40_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140621D40
void MISSILE_CltDoPickSubMissile(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140621D40* pLocal2 = (Object_140621D40*)((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x6AB)));
    if (!pLocal2 || (short)pLocal2->a40[0] < 0)
    {
        sub_0000000140619750((UNIT*)pArg1);
        return;
    }
    int nLocal3 = pLocal2->a7C[2] < 1 ? 1 : pLocal2->a7C[2];
    if (sub_0000000140AF0A60((UNIT*)pArg1) % nLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg1);
    int nLocal5 = sub_0000000140491100(pLocal4, pLocal2->a7C[0] * 2 + 1) - pLocal2->a7C[0];
    int nLocal6 = sub_0000000140491100(pLocal4, pLocal2->a7C[0] * 2 + 1) - pLocal2->a7C[0];
    int nLocal7 = UnitGetGameX((UNIT*)pArg1) + sub_0000000140491100(pLocal4, pLocal2->a7C[1] * 2 + 1) - pLocal2->a7C[1];
    int nLocal8 = UnitGetGameY((UNIT*)pArg1) + sub_0000000140491100(pLocal4, pLocal2->a7C[1] * 2 + 1) - pLocal2->a7C[1];
    Object_140621D40_1 tLocal9;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal9));
    memset(&tLocal9, 0, 152);
    tLocal9.n00 = 33;
    tLocal9.p08 = sub_000000014039A770((UNIT*)pArg1);
    tLocal9.n24 = nLocal7;
    tLocal9.n28 = nLocal8;
    tLocal9.n2C = nLocal7 + nLocal5;
    tLocal9.n30 = nLocal8 + nLocal6;
    tLocal9.n3C = sub_0000000140AF0260((UNIT*)pArg1);
    tLocal9.n40 = sub_0000000140AF0030((UNIT*)pArg1);
    tLocal9.n68 = GetUnitCastId((UNIT*)pArg1);
    tLocal9.n20 = (short)pLocal2->a40[0];
    sub_000000014061AB90(&tLocal9, 0);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
