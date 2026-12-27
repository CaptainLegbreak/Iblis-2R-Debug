// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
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
int sub_00000001405F1100(UNIT*);   // 0x00000001405F1100
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF19E0(void*);   // 0x0000000140AF19E0
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
int sub_0000000140AF2160(void*);   // 0x0000000140AF2160
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0

// 0x0000000140621200
void sub_0000000140621200(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x5CB)));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    if (pLocal2->an40[0] >= 0 && sub_0000000140A65920(sub_00000001409F41F0(pArg1)))
    {
        Object_14057F5D0 tLocal4;
        sub_000000014057F5D0(&tLocal4);
        memset(&tLocal4, 0, 152);
        tLocal4.p08 = pLocal3;
        tLocal4.p10 = pArg1;
        tLocal4.n3C = sub_0000000140AF0260(pArg1);
        tLocal4.n40 = sub_0000000140AF0030(pArg1);
        tLocal4.n68 = GetUnitCastId(pArg1);
        tLocal4.n20 = pLocal2->an40[0];
        tLocal4.n70 = 5;
        tLocal4.n74 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x5E3);
        void* pLocal5 = sub_000000014061AB90(&tLocal4, 0);
        if (pLocal5)
            GFXUTIL_SetMotionVectorA(pLocal5, 0, 0, sub_00000001405F1100(pArg1));
        sub_0000000140AF0910(pArg1);
    }
    int nLocal6 = pLocal2->an7C[0] < 1 ? 1 : pLocal2->an7C[0];
    if (!(sub_0000000140AF0A60(pArg1) % nLocal6))
    {
        int nLocal7 = sub_0000000140AF19E0(pArg1);
        int nLocal8 = sub_0000000140AF2160(pArg1);
        int nLocal9 = 0;
        int nLocal10 = 0;
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
        {
            nLocal9 = nLocal7 - nLocal8;
            nLocal10 = nLocal7 + nLocal8;
        }
        else
        {
            nLocal9 = nLocal7 + nLocal8;
            nLocal10 = nLocal8 - nLocal7;
        }
        nLocal9 = nLocal9 * 3 / 4;
        nLocal10 = nLocal10 * 3 / 4;
        if (nLocal9 != 0 || nLocal10 != 0)
        {
            int nLocal11 = UnitGetGameY(pArg1) + nLocal10;
            int nLocal12 = UnitGetGameX(pArg1) + nLocal9;
            D2DynamicPathStrc* pLocal13 = sub_00000001409F41F0(pArg1);
            sub_00000001409E8EF0(pLocal13, nLocal12, nLocal11);
            PATH_CalculatePath(sub_00000001409F41F0(pArg1), pArg1, 0, 1);
        }
        sub_0000000140AF1A20(pArg1, nLocal9);
        sub_0000000140AF21A0(pArg1, nLocal10);
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}
