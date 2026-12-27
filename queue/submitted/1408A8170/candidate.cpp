// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x16C];
    int an16C[1];                           // 0x16C
};

float sub_0000000140369130();   // 0x0000000140369130
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001405F1100(UNIT*);   // 0x00000001405F1100
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001405F1790(void*, float);   // 0x00000001405F1790
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061A430(UNIT*, int, int, int, int);   // 0x000000014061A430
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490

// 0x00000001408A8170
int sub_00000001408A8170(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal2, &nLocal3))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    UNIT* pLocal4 = (UNIT*)sub_000000014061A430(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    if (!pLocal4)
        return 0;
    int nLocal5 = sub_0000000140AF0490(pLocal4);
    int nLocal6 = sub_00000001405F1100(pArg1) + sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an16C[1], nArg2, nArg3);
    int nLocal7 = nLocal5 != 0 ? -nLocal6 / nLocal5 : -nLocal6 / 2;
    GFXUTIL_SetMotionVectorA(pLocal4, 0, 0, nLocal6);
    sub_00000001405F1270(pLocal4, 0, 0, nLocal7, 1);
    sub_00000001405F1790(pLocal4, sub_0000000140369130());
    return 1;
}
