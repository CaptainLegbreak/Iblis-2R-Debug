// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    void* _unk0x10[2];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int _unk0x34;
    int _unk0x38;
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int _unk0x44;
    void* _unk0x48[11];
};
struct D2SeedStrc
{
    char _unk0x00[0x10];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int PATH_GetPrecisionX(D2DynamicPathStrc const*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20
void sub_0000000140AF24A0(void*, int);   // 0x0000000140AF24A0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
int sub_0000000140E4EB80(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E4EB80

// 0x0000000140E49620
int sub_0000000140E49620(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    unsigned int nLocal1 = SEED_RollRandomNumber(UNITS_GetSeed(pArg2));
    D2SeedStrc tLocal2;
    D2SeedStrc* pLocal3 = &tLocal2;
    sub_0000000140A3EC10(pLocal3, nLocal1);
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal4)
        return 0;
    int nLocal5;
    int nLocal6;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal6, &nLocal5))
        return 0;
    int nLocal7 = sub_0000000140E47DC0(pArg2, nArg3);
    if (nLocal7 <= 0)
        return 0;
    int nLocal8 = sub_0000000140E4EB80(pArg1, pArg2, nArg3, nArg4);
    if (nLocal8 == 0)
        return 0;
    Object_14057F5D0 tLocal9;
    sub_000000014057F5D0(&tLocal9);
    memset(&tLocal9, 0, 152);
    tLocal9.n00 = 3;
    tLocal9.n24 = nLocal6;
    tLocal9.n28 = nLocal5;
    tLocal9.p08 = pArg2;
    tLocal9.n20 = nLocal7;
    tLocal9.n3C = nArg3;
    tLocal9.n40 = nArg4;
    for (int nLocal10 = 0; nLocal10 < nLocal8; ++nLocal10)
    {
        tLocal9.n2C = sub_0000000140491090(pLocal3, 40) - 20;
        tLocal9.n30 = sub_0000000140491090(pLocal3, 40) - 20;
        if (tLocal9.n2C == 0 && tLocal9.n30 == 0)
            tLocal9.n2C = 20;
        UNIT* pLocal11 = sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal9));
        if (pLocal11)
        {
            sub_0000000140AF1C20(pLocal11, PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal3));
            int nLocal12 = (unsigned short)tLocal9.n30;
            nLocal12 <<= 16;
            nLocal12 += (unsigned short)tLocal9.n2C;
            sub_0000000140AF24A0(pLocal11, nLocal12);
        }
    }
    return 1;
}
