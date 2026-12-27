// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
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
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0xB8];
    short an140[1];                         // 0x140
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_000000014039F370(void*);   // 0x000000014039F370
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140468A20(UNIT*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
void sub_0000000140468D10(void*, int);   // 0x0000000140468D10
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void UnitSetSfxData(UNIT*, void*);   // 0x00000001409F53D0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF10C0(void*, unsigned int);   // 0x0000000140AF10C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF12B0(UNIT*, unsigned int);   // 0x0000000140AF12B0

// 0x000000014089A0C0
int sub_000000014089A0C0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    int nLocal4 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->dwAuraRangeCalc, nArg2, nArg3) - 3;
    nLocal4 = nLocal4 < 2 ? 2 : nLocal4;
    Object_14057F5D0 tLocal5;
    sub_000000014057F5D0(&tLocal5);
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 1;
    tLocal5.p08 = pArg1;
    tLocal5.n24 = nLocal3;
    tLocal5.n28 = nLocal2;
    tLocal5.n3C = nArg2;
    tLocal5.n40 = nArg3;
    tLocal5.n20 = 191;
    UNIT* pLocal6 = (UNIT*)sub_000000014061AB90(&tLocal5, 0);
    if (!pLocal6)
        return 0;
    sub_000000014039F370(pLocal6);
    void* pLocal7 = sub_0000000140468A20(pLocal6, 1, 1, 255, 255, 0, 0);
    if (pLocal7)
    {
        sub_0000000140468D10(pLocal7, nLocal4);
        UnitSetSfxData(pLocal6, pLocal7);
    }
    sub_0000000140AF10C0(pLocal6, nMissile);
    sub_0000000140AF12B0(pLocal6, nLocal4);
    return 1;
}
