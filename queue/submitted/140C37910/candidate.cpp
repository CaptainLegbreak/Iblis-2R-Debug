// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct MissileParams;
struct UNIT;
struct Object_14057F5D0;
struct Record_1400C5F30;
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
    int n34;                                // 0x34
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x20];
    int an5C[1];                            // 0x5C
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x108];
    int a190[1];                        // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* DataTables_GetMissileTxt(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int PATH_GetPrecisionX(D2DynamicPathStrc const*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260
int MISSILE_GetRemainingFrames(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1BE0(void*);   // 0x0000000140AF1BE0
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000140C37910
int sub_0000000140C37910(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xA51);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = DataTables_GetMissileTxt(nLocal2, nLocal1);
    if (!pLocal3 || pLocal3->an3A[0] < 0)
        return 2;
    int nLocal4 = MISSILE_GetSkill(pArg2);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal5)
        return 2;
    int nLocal6 = MISSILE_GetLevel(pArg2);
    UNIT* pLocal7 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal7)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal8 = pLocal3->an5C[1];
    if (nLocal8 <= 0)
    {
        nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal7, pLocal5->dwAuraRangeCalc, nLocal4, nLocal6);
        nLocal8 = nLocal8 < 1 ? 1 : nLocal8;
    }
    int nLocal9 = pLocal3->an5C[0];
    if (nLocal9 <= 0)
    {
        nLocal9 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal7, pLocal5->a190[3], nLocal4, nLocal6);
        nLocal9 = nLocal9 < 1 ? 1 : nLocal9;
    }
    int nLocal10 = MISSILE_GetRemainingFrames(pArg2);
    if (nLocal10 > pLocal3->an5C[2] && nLocal10 < pLocal3->an5C[3] && !(nLocal10 % nLocal9))
    {
        D2SeedStrc* pLocal11 = UNITS_GetSeed(pArg2);
        int nLocal12 = sub_0000000140AF1BE0(pArg2);
        sub_0000000140A3EC10(pLocal11, nLocal12);
        int nLocal13 = sub_0000000140491090(pLocal11, nLocal8 * 2 + 1) - nLocal8;
        int nLocal14 = sub_0000000140491090(pLocal11, nLocal8 * 2 + 1) - nLocal8;
        nLocal12 = PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal11);
        sub_0000000140AF1C20(pArg2, nLocal12);
        Object_14057F5D0 tLocal15;
        sub_000000014057F5D0(&tLocal15);
        memset(&tLocal15, 0, 152);
        tLocal15.n00 = 0x520;
        tLocal15.p08 = pLocal7;
        tLocal15.p10 = pArg2;
        tLocal15.n2C = UnitGetGameX(pArg2) + nLocal13;
        tLocal15.n30 = UnitGetGameY(pArg2) + nLocal14;
        tLocal15.n34 = pLocal3->an5C[4];
        tLocal15.n3C = nLocal4;
        tLocal15.n40 = nLocal6;
        tLocal15.n68 = GetUnitCastId(pArg2);
        tLocal15.n20 = pLocal3->an3A[0];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal15));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
