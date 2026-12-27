// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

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
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140898990
int sub_0000000140898990(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal4 < 0 || nLocal4 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    int nLocal5 = UnitGetGameX(pLocal3);
    int nLocal6 = UnitGetGameY(pLocal3);
    int nLocal7 = nLocal5 + nLocal5;
    int nLocal8 = nLocal7 - UnitGetGameX(pArg1);
    int nLocal9 = nLocal6 + nLocal6;
    int nLocal10 = nLocal9 - UnitGetGameY(pArg1);
    int nLocal11 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[0], nArg2, nArg3);
    Object_14057F5D0 tLocal12;
    sub_000000014057F5D0(&tLocal12);
    memset(&tLocal12, 0, 152);
    tLocal12.n00 = 33;
    tLocal12.p08 = pArg1;
    tLocal12.n24 = nLocal5;
    tLocal12.n28 = nLocal6;
    tLocal12.n2C = nLocal8;
    tLocal12.n30 = nLocal10;
    tLocal12.n3C = nArg2;
    tLocal12.n40 = nArg3;
    tLocal12.n20 = nLocal4;
    tLocal12.n70 = 1;
    for (int nLocal13 = 0; nLocal13 < nLocal11; ++nLocal13)
    {
        tLocal12.n74 = nLocal13;
        sub_000000014061AB90(&tLocal12, 0);
    }
    return 1;
}
