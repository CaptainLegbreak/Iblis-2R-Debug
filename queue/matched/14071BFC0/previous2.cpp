// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct Object_14057F5D0;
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
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};

extern bool g_0000000145C7FFC0[];   // 0x0000000145C7FFC0
extern bool g_0000000145C8000C[];   // 0x0000000145C8000C
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
bool sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014071BFC0
int sub_000000014071BFC0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2)
        return 0;
    int nLocal3 = UnitGetGameX(pLocal2);
    int nLocal4 = UnitGetGameY(pLocal2);
    int nLocal5 = UnitGetGameX(pArg1);
    int nLocal6 = UnitGetGameY(pArg1);
    int nLocal7 = nLocal3;
    int nLocal8 = nLocal4;
    int nLocal9 = 4;
    if (sub_000000014041DF40(nLocal3 - nLocal5) < sub_000000014041DF40(nLocal4 - nLocal6))
    {
        nLocal7 = nLocal5;
        while (nLocal9 > 0)
        {
            if (nLocal7 > nLocal3)
                --nLocal7;
            else if (nLocal7 < nLocal3)
                ++nLocal7;
            --nLocal9;
        }
    }
    else
    {
        nLocal8 = nLocal6;
        while (nLocal9 > 0)
        {
            if (nLocal8 > nLocal4)
                --nLocal8;
            else if (nLocal8 < nLocal4)
                ++nLocal8;
            --nLocal9;
        }
    }
    Object_14057F5D0 tLocal10;
    sub_000000014057F5D0(&tLocal10);
    memset(&tLocal10, 0, 152);
    tLocal10.n00 = 3;
    tLocal10.p08 = pArg1;
    tLocal10.n2C = nLocal7 - nLocal5;
    tLocal10.n30 = nLocal8 - nLocal6;
    tLocal10.n24 = nLocal5 + tLocal10.n2C / 6 - 1;
    tLocal10.n28 = nLocal6 + tLocal10.n30 / 6 - 1;
    tLocal10.n3C = nArg2;
    tLocal10.n40 = nArg3;
    tLocal10.n20 = nMissile;
    bool bLocal11 = sub_00000001409FBDE0(pArg1, nLocal7, nLocal8);
    bLocal11 = g_0000000145C7FFC0[bLocal11 & 0x3F];
    bLocal11 = g_0000000145C8000C[bLocal11 & 3];
    sub_00000001409E8B60((D2DynamicPathStrc*)sub_00000001409F41F0(pArg1), bLocal11);
    sub_000000014061AB90(&tLocal10, 0);
    return 1;
}
