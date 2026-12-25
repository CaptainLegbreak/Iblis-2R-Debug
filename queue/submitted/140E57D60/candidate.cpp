// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct MissileParams;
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
    unsigned int n3C;                       // 0x3C
    unsigned int n40;                       // 0x40
    char _unk0x44[0x5C];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int sub_0000000140BF76F0(D2GameStrc*, UNIT*, int);   // 0x0000000140BF76F0
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void sub_0000000140DEEBB0(UNIT*, UNIT*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140DEEBB0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0

// 0x0000000140E57D60
int sub_0000000140E57D60(D2GameStrc* pArg1, UNIT* pArg2, unsigned int nArg3, unsigned int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_0000000140E47DC0(pArg2, nArg3);
    if (nLocal2 <= 0)
        return 0;
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal3, &nLocal4))
        return 0;
    if (!sub_0000000140BF76F0(pArg1, pArg2, nLocal2))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    unsigned char nLocal5 = sub_0000000140491090(UNITS_GetSeed(pArg2), 256);
    Object_14057F5D0 tLocal6;
    sub_000000014057F5D0(&tLocal6);
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 1;
    tLocal6.p08 = pArg2;
    tLocal6.n24 = nLocal3;
    tLocal6.n28 = nLocal4;
    tLocal6.n3C = nArg3;
    tLocal6.n40 = nArg4;
    tLocal6.n20 = nLocal2;
    UNIT* pLocal7 = sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal6));
    if (!pLocal7)
        return 0;
    sub_0000000140AF1C20(pLocal7, nLocal5);
    sub_0000000140DEEBB0(pArg2, nullptr, (unsigned short)nArg3, (unsigned short)nArg4, nLocal3, nLocal4, nLocal5);
    return 1;
}
