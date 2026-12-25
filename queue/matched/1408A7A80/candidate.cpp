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
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0

// 0x00000001408A7A80
int sub_00000001408A7A80(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 2;
    tLocal4.n20 = nMissile;
    tLocal4.p08 = pArg1;
    tLocal4.p10 = pArg1;
    tLocal4.n3C = nArg2;
    tLocal4.n40 = nArg3;
    tLocal4.n2C = nLocal3 - UnitGetGameX(pArg1);
    tLocal4.n30 = nLocal2 - UnitGetGameY(pArg1);
    void* pLocal5 = sub_000000014061AB90(&tLocal4, 0);
    if (!pLocal5)
        return 0;
    sub_0000000140AF1A20(pLocal5, -tLocal4.n30);
    sub_0000000140AF21A0(pLocal5, tLocal4.n2C);
    return 1;
}
