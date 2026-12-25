// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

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
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x1E];
    short n160;                             // 0x160
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_000000014061A920(UNIT*, int, int, int, int);   // 0x000000014061A920
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490

// 0x000000014089B530
int sub_000000014089B530(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    void* pLocal2 = sub_00000001403A85A0(ver, nArg6);
    if (!pLocal2)
        return 0;
    if (nArg4 == 0 || nArg5 == 0)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 0x2001;
    tLocal3.p08 = pArg1;
    tLocal3.n24 = nArg4;
    tLocal3.n28 = nArg5;
    tLocal3.n3C = nArg2;
    tLocal3.n40 = nArg3;
    tLocal3.n20 = nMissile;
    UNIT* pLocal4 = (UNIT*)sub_000000014061AB90(&tLocal3, 0);
    nMissile = pLocal1->an140[2];
    if (nMissile > 0 && nMissile < DataTablesGetNumMissileStats(ver))
    {
        tLocal3.n40 = 2;
        tLocal3.n20 = nMissile;
        sub_000000014061AB90(&tLocal3, 0);
    }
    nMissile = pLocal1->an140[1];
    if (pLocal4 && nMissile > 0 && nMissile < DataTablesGetNumMissileStats(ver))
        sub_000000014061A920(pLocal4, nMissile, 0, 2, 0);
    if (pLocal4 && !UnitGetEnemy(pArg1) && pLocal1->n160 > 0)
        sub_0000000140601530(pLocal1->n160, pLocal4, 0, 0, 0);
    return 1;
}
