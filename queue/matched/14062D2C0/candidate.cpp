// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GfxLightStrc;
struct D2SeedStrc;
struct Object_14057F5D0;
struct Object_14062D2C0;
struct UNIT;
struct Object_14062D2C0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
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

extern Object_14062D2C0 g_0000000145C59D38[];   // 0x0000000145C59D38
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_0000000140468A20(UNIT*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2GfxLightStrc* UNITS_GetLight(UNIT const*);   // 0x00000001409F5380
void UnitSetSfxData(UNIT*, void*);   // 0x00000001409F53D0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20
void sub_0000000140AF20A0(void*, int);   // 0x0000000140AF20A0
int sub_0000000140AF2360(void*);   // 0x0000000140AF2360

// 0x000000014062D2C0
void sub_000000014062D2C0(UNIT* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft(pArg1);
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg1);
    int nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        if (nLocal1 > (&g_0000000145C59D38[nLocal3])->an00[0])
            break;
    }
    if (!(nLocal1 % (&g_0000000145C59D38[nLocal3])->an00[1]))
    {
        int nLocal4 = UnitGetGameX(pArg1);
        int nLocal5 = UnitGetGameY(pArg1);
        Object_14057F5D0 tLocal6;
        sub_000000014057F5D0(&tLocal6);
        memset(&tLocal6, 0, 152);
        tLocal6.n00 = 1;
        tLocal6.p08 = sub_000000014039A770(pArg1);
        tLocal6.n20 = 351;
        tLocal6.n3C = sub_0000000140AF0260(pArg1);
        tLocal6.n3C = sub_0000000140AF0260(pArg1);
        tLocal6.n40 = sub_0000000140AF0030(pArg1);
        tLocal6.n68 = GetUnitCastId(pArg1);
        for (int nLocal7 = 0; nLocal7 < (&g_0000000145C59D38[nLocal3])->an00[2]; ++nLocal7)
        {
            int nLocal8 = sub_0000000140491090((D2SeedStrc*)pLocal2, 10) - 5;
            if (sub_000000014041DF40(nLocal8) < 2)
                nLocal8 = 5;
            nLocal8 <<= 1;
            int nLocal9 = sub_0000000140491090((D2SeedStrc*)pLocal2, 10) - 5;
            if (sub_000000014041DF40(nLocal9) < 2)
                nLocal9 = 5;
            nLocal9 <<= 1;
            tLocal6.n24 = nLocal4 + nLocal8;
            tLocal6.n28 = nLocal5 + nLocal9;
            void* pLocal10 = sub_000000014061AB90(&tLocal6, 0);
            if (pLocal10)
                sub_0000000140AF1B20(pLocal10, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1825));
        }
    }
    if (nLocal1 < 25)
        sub_0000000140AF20A0(pArg1, 3);
    else if (nLocal1 < 75)
        sub_0000000140AF20A0(pArg1, 2);
    if (nLocal1 <= 1)
    {
        UNIT* pLocal11 = (UNIT*)sub_000000014039C750(sub_0000000140AF2360(pArg1), 2);
        if (pLocal11)
        {
            sub_000000014053BCA0(pLocal11, 182, 3, 0, 0, 0, 0);
            D2GfxLightStrc* pLocal12 = UNITS_GetLight((UNIT const*)pLocal11);
            if (!pLocal12)
            {
                pLocal12 = (D2GfxLightStrc*)sub_0000000140468A20(pLocal11, 2, 60, 255, 255, 255, 255);
                UnitSetSfxData(pLocal11, pLocal12);
            }
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
