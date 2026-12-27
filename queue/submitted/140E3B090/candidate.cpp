// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    AREA_DAMAGE_BONUS_MIN_RADIUS_SQ = 5,
};
struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x130];
    int an1B8[1];                           // 0x1B8
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
float cosf(float);   // 0x00000001403961C0
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ScaleDamage(void*, float);   // 0x0000000140C23FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E3B020(int);   // 0x0000000140E3B020

// 0x0000000140E3B090
void sub_0000000140E3B090(D2GameStrc* pArg1, UNIT* attacker, UNIT* target, int nArg4, int nArg5, void* pArg6)
{
#line 667 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(attacker);
#line 668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(target);
    D2SkillsTxt* skillData = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)attacker), nArg4);
#line 670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(skillData);
    int nParamIndex = sub_0000000140E3B020(nArg4);
    if (nParamIndex < 0 || nParamIndex >= 8)
    {
#line 675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2_ASSERT(nParamIndex >= 0 && nParamIndex < 8);
        return;
    }
    float fLocal1 = (float)skillData->an1B8[nParamIndex] / 1e+02f;
    float fLocal2 = fLocal1;
    int nLocal3 = UnitGetGameX(attacker);
    int nLocal4 = UnitGetGameY(attacker);
    int nLocal5 = UnitGetGameX(target);
    int nLocal6 = UnitGetGameY(target);
    int nLocal7 = PATH_ComputeSquaredDistance(nLocal3, nLocal4, nLocal5, nLocal6);
    int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)attacker, skillData->dwAuraRangeCalc, nArg4, nArg5);
    int maxRadiusSq = nLocal8 * nLocal8;
    if (maxRadiusSq <= 5)
    {
#line 694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2_ASSERT(maxRadiusSq > AREA_DAMAGE_BONUS_MIN_RADIUS_SQ);
        fLocal2 = 0.0f;
    }
    else if (nLocal7 > 5)
    {
        float fLocal9 = cosf((float)nLocal7);
        float fLocal10 = cosf(5.0f);
        float fLocal11 = (fLocal9 - fLocal10) / ((float)nLocal8 - fLocal10);
        fLocal2 = sub_000000014057FE60(fLocal1, 0.0f, fLocal11);
    }
    SUNITDMG_ScaleDamage(pArg6, 1.0f + fLocal2);
}
