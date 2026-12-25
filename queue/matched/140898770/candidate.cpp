// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SkillsTxt;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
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
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void sub_0000000140AF18A0(void*, int);   // 0x0000000140AF18A0
void sub_0000000140AF24A0(void*, int);   // 0x0000000140AF24A0

// 0x0000000140898770
int sub_0000000140898770(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return 0;
    int nLocal5 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal5 < 0 || nLocal5 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    UNIT* pLocal6 = UnitGetEnemy(pArg1);
    Object_14057F5D0 tLocal7;
    sub_000000014057F5D0(&tLocal7);
    memset(&tLocal7, 0, 152);
    tLocal7.n00 = 32;
    tLocal7.p08 = pArg1;
    tLocal7.p10 = pArg1;
    tLocal7.p18 = pLocal6;
    tLocal7.n2C = nLocal4;
    tLocal7.n30 = nLocal3;
    tLocal7.n3C = nArg2;
    tLocal7.n40 = nArg3;
    tLocal7.n20 = nLocal5;
    if (!pLocal6)
        tLocal7.n00 |= 0x400;
    void* pLocal8 = sub_000000014061AB90(&tLocal7, 0);
    if (pLocal8)
    {
        if (pLocal6)
            sub_0000000140AF18A0(pLocal8, 1);
        else
            sub_0000000140AF18A0(pLocal8, 2);
        short nLocal9 = (short)(nLocal4 - UnitGetGameX(pArg1));
        short nLocal10 = (short)(nLocal3 - UnitGetGameY(pArg1));
        sub_0000000140AF24A0(pLocal8, nLocal9 + (nLocal10 << 16));
    }
    return 1;
}
