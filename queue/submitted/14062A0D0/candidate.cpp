// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2SeedStrc;
struct Object_14057F5D0;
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
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

extern int g_0000000145C59BB0[];   // 0x0000000145C59BB0
extern int g_0000000145C59C10[];   // 0x0000000145C59C10
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void* MISSILE_SubmitMissileRequest(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs this caller does not show the class behind the pointer
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260

// 0x000000014062A0D0
void MISSILE_SpawnHitBurst(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    if (!pLocal1)
        return;
    int nLocal2 = MISSILE_GetSkill(pArg1);
    int nLocal3 = MISSILE_GetLevel(pArg1);
    int nLocal4 = UnitGetGameX(pArg1);
    int nLocal5 = UnitGetGameY(pArg1);
    if (nArg4 >= 0)
    {
        Object_14057F5D0 tLocal6;
        sub_000000014057F5D0(&tLocal6);
        memset(&tLocal6, 0, 152);
        tLocal6.n00 = 0x524;
        tLocal6.p08 = pLocal1;
        tLocal6.p10 = pArg1;
        tLocal6.n20 = 456;
        tLocal6.n3C = nLocal2;
        tLocal6.n40 = nLocal3;
        tLocal6.n68 = GetUnitCastId(pArg1);
        tLocal6.n38 = nArg3;
        D2SeedStrc* pLocal7 = UNITS_GetSeed(pArg1);
        int nLocal8 = nArg2 << 1;
        int nLocal9 = 0;
        for (int nLocal10 = 0; nLocal10 < nArg2; ++nLocal10)
        {
            int nLocal11 = nLocal4 + sub_0000000140491100(pLocal7, nLocal8 * 2 + 1) - nLocal8;
            int nLocal12 = nLocal5 + sub_0000000140491100(pLocal7, nLocal8 * 2 + 1) - nLocal8;
            if (sub_00000001409A27E0(pArg1, nLocal11, nLocal12) > 3)
            {
                tLocal6.n2C = nLocal11;
                tLocal6.n30 = nLocal12;
                sub_000000014061AB90(&tLocal6, nLocal9);
                ++nLocal9;
            }
        }
    }
    if (nArg5 >= 0)
    {
        for (int nLocal13 = 0; nLocal13 < 18; ++nLocal13)
        {
            int nLocal14 = GetUnitCastId(pArg1);
            int nLocal15 = nLocal5 + g_0000000145C59C10[nLocal13];
            int nLocal16 = nLocal4 + g_0000000145C59BB0[nLocal13];
            MISSILE_SubmitMissileRequest(pLocal1, nArg5, nLocal16, nLocal15, nLocal2, nLocal3, nLocal14, nLocal13, 0);
        }
    }
}
