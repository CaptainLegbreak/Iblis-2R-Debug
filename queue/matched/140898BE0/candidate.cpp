// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct Object_1407210D0;
struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
};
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
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0xB8];
    short an140[1];                         // 0x140
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void* sub_00000001407065A0(void*, int, int, int, int, int, int*);   // 0x00000001407065A0
void sub_0000000140707A00(void*, int);   // 0x0000000140707A00
void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
int sub_0000000140899EF0(unsigned char, int);   // 0x0000000140899EF0
void sub_00000001409EAAD0(void*, int, int, int);   // 0x00000001409EAAD0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_00000001409FE6F0(UNIT*);   // 0x00000001409FE6F0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140898BE0
int sub_0000000140898BE0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    if (pLocal3->nParam1 <= 0)
        return 0;
    int nLocal4 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->dwAuraRangeCalc, nArg2, nArg3);
    int nLocal5 = pLocal3->n30;
    UNIT* pLocal6 = (UNIT*)sub_000000014039C750(nLocal5, pLocal3->n2C);
    if (!pLocal6)
        pLocal6 = (UNIT*)sub_00000001407065A0(pArg1, 0, 0, nLocal4, 3, nLocal5, nullptr);
    if (pLocal6)
        sub_00000001409F7A00(pArg1, pLocal6);
    int nLocal7;
    int nLocal8;
    if (!sub_0000000140704960(pArg1, &nLocal8, &nLocal7))
        return 0;
    int nMissile = pLocal1->an140[0];
    if (sub_00000001409FE6F0(pArg1) != 1 && pLocal1->an140[1] >= 0)
        nMissile = pLocal1->an140[1];
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    Object_14057F5D0 tLocal9;
    sub_000000014057F5D0(&tLocal9);
    memset(&tLocal9, 0, 152);
    tLocal9.n00 = 33;
    tLocal9.p08 = pArg1;
    tLocal9.n24 = UnitGetGameX(pArg1);
    tLocal9.n28 = UnitGetGameY(pArg1);
    tLocal9.n3C = nArg2;
    tLocal9.n40 = nArg3;
    tLocal9.n20 = nMissile;
    tLocal9.n2C = nLocal8;
    tLocal9.n30 = nLocal7;
    sub_000000014061AB90(&tLocal9, 0);
    --pLocal3->nParam1;
    if (pLocal3->nParam1 <= 0)
        return 1;
    if (pLocal6)
        nLocal5 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 522);
    else
        nLocal5 = -1;
    pLocal6 = (UNIT*)sub_00000001407065A0(pArg1, 0, 0, nLocal4, 3, nLocal5, nullptr);
    if (!pLocal6)
        return 0;
    int nLocal10 = UnitGetGameY(pLocal6);
    int nLocal11 = UnitGetGameX(pLocal6);
    D2DynamicPathStrc* pLocal12 = sub_00000001409F41F0(pArg1);
    sub_00000001409EAAD0(pLocal12, nLocal11, nLocal10, 0);
    pLocal3->n2C = UnitGetType(pLocal6);
    pLocal3->n30 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 537);
    sub_0000000140707A00(pArg1, sub_0000000140899EF0(ver, nArg2));
    Object_1407210D0 tLocal13;
    sub_00000001407210D0(&tLocal13);
    tLocal13.p00 = pArg1;
    tLocal13.n08 = nArg2;
    tLocal13.n0C = 1;
    tLocal13.n14 = 1;
    void* pLocal14 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal14, &tLocal13);
    return 1;
}
