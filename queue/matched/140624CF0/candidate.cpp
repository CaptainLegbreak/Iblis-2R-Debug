// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Record_1400C5F30;
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x108];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* DataTables_GetMissileTxt(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoDefault(UNIT*);   // 0x0000000140619750
void* MISSILE_SubmitOffsetRequest(UNIT*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int PATH_GetPrecisionX(D2DynamicPathStrc const*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int MISSILE_GetRemainingFrames(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1BE0(void*);   // 0x0000000140AF1BE0
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20

// 0x0000000140624CF0
void MISSILE_CltDoVolcano(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xA9E));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = MISSILE_GetSkill(pArg1);
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
    if (!pLocal4)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal5 = MISSILE_GetLevel(pArg1);
    UNIT* pLocal6 = (UNIT*)sub_000000014039A770(pArg1);
    int nLocal7 = pLocal2->an7C[1];
    if (nLocal7 <= 0)
    {
        nLocal7 = sub_0000000140AE7590(nLocal1, pLocal6, pLocal4->dwAuraRangeCalc, nLocal3, nLocal5);
        nLocal7 = nLocal7 < 1 ? 1 : nLocal7;
    }
    int nLocal8 = pLocal2->an7C[0];
    if (nLocal8 <= 0)
    {
        nLocal8 = sub_0000000140AE7590(nLocal1, pLocal6, pLocal4->an190[3], nLocal3, nLocal5);
        nLocal8 = nLocal8 < 1 ? 1 : nLocal8;
    }
    int nLocal9 = MISSILE_GetRemainingFrames(pArg1);
    if (nLocal9 > pLocal2->an7C[2] && nLocal9 < pLocal2->an7C[3] && !(nLocal9 % nLocal8))
    {
        D2SeedStrc* pLocal10 = UNITS_GetSeed(pArg1);
        int nLocal11 = sub_0000000140AF1BE0(pArg1);
        sub_0000000140A3EC10(pLocal10, nLocal11);
        int nLocal12 = UnitGetGameX(pArg1) + sub_0000000140491090(pLocal10, nLocal7 * 2 + 1) - nLocal7;
        int nLocal13 = UnitGetGameY(pArg1) + sub_0000000140491090(pLocal10, nLocal7 * 2 + 1) - nLocal7;
        nLocal11 = PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal10);
        sub_0000000140AF1C20(pArg1, nLocal11);
        MISSILE_SubmitOffsetRequest(pArg1, pLocal2->an40[0], 0, 0, nLocal12, nLocal13, MISSILE_GetSkill(pArg1), nLocal5, GetUnitCastId(pArg1), pLocal2->an7C[4]);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
