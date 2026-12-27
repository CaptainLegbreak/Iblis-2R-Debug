// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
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
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void MISSILE_CltDoDefault(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000140620E90(void*);   // 0x0000000140620E90
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
int sub_0000000140AF1B60(void*);   // 0x0000000140AF1B60
void sub_0000000140AF1BA0(void*, int);   // 0x0000000140AF1BA0
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0

// 0x0000000140620EF0
void MISSILE_CltDoDelayedSpawn(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x592)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal4 = sub_0000000140AF1B60(pArg1);
    if (nLocal4 == 0)
    {
        Object_14057F5D0 tLocal5;
        sub_000000014057F5D0(&tLocal5);
        memset(&tLocal5, 0, 152);
        tLocal5.n00 = 2;
        tLocal5.n20 = pLocal2->an40[0];
        tLocal5.n3C = MISSILE_GetSkill(pArg1);
        tLocal5.n40 = MISSILE_GetLevel(pArg1);
        tLocal5.n68 = GetUnitCastId(pArg1);
        tLocal5.p08 = pLocal3;
        tLocal5.p10 = pLocal3;
        int nLocal6 = pLocal2->an7C[0] * 2 + 1;
        D2SeedStrc* pLocal7 = UNITS_GetSeed(pArg1);
        tLocal5.n2C = sub_0000000140491090((D2SeedStrc*)pLocal7, nLocal6) - pLocal2->an7C[0];
        int nLocal8 = pLocal2->an7C[0] * 2 + 1;
        D2SeedStrc* pLocal9 = UNITS_GetSeed(pArg1);
        tLocal5.n30 = sub_0000000140491090((D2SeedStrc*)pLocal9, nLocal8) - pLocal2->an7C[0];
        if (tLocal5.n2C == 0 && tLocal5.n30 == 0)
        {
            int nLocal10 = pLocal2->an7C[0];
            D2SeedStrc* pLocal11 = UNITS_GetSeed(pArg1);
            tLocal5.n2C = sub_0000000140491090((D2SeedStrc*)pLocal11, nLocal10) + 1;
        }
        void* pLocal12 = sub_000000014061AB90(&tLocal5, 0);
        if (pLocal12)
        {
            sub_0000000140AF1A20(pLocal12, tLocal5.n2C);
            sub_0000000140AF21A0(pLocal12, tLocal5.n30);
        }
        nLocal4 = sub_0000000140620E90(pArg1);
    }
    sub_0000000140AF1BA0(pArg1, nLocal4 - 1);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
